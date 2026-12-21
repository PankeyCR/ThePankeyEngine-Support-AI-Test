#pragma once

#include "TestRegistry.hpp"
#include "TestRunner.hpp"
#include "TestResult.hpp"

#include "to_CharArray_CharPointer.hpp"
#include "IntegerArray.hpp"
#include "Brain.hpp"

namespace pankey{

	namespace Library{

		namespace AI{

			void Brain_Testing_1(pankey::Utility::Test::TestResult& a_result){
				Brain i_brain;

				auto& i_array = i_brain.makeIntegerArray(pankey::Type::Array::toCharArray("brain.int"));

				a_result.assertTrue(0, "array should be empty", i_array.isEmpty());
			}

			void Brain_Testing_2(pankey::Utility::Test::TestResult& a_result){
				Brain i_brain;
				pankey::Type::Array::IntegerArray i_ints;
				i_ints.add(15);
				i_ints.add(45);

				auto& i_array = i_brain.makeIntegerArray(pankey::Type::Array::toCharArray("brain.int"), pankey::Utility::Base::move(i_ints));

				a_result.assertTrue(0, "i_ints should be empty", i_ints.isEmpty());
				a_result.assertTrue(0, "i_array shouldn´t be empty", !i_array.isEmpty());
				a_result.assertEqual(1, "Brain array value is the same as 15", i_array.get(0), 15);
				a_result.assertEqual(2, "Brain array value is the same as 45", i_array.get(1), 45);
			}

			void Brain_Testing_3(pankey::Utility::Test::TestResult& a_result){
				Brain i_brain;
				pankey::Type::Array::IntegerArray i_ints;
				i_ints.add(15);
				i_ints.add(45);

				auto& i_array = i_brain.makeIntegerArray(pankey::Type::Array::toCharArray("brain.int"), pankey::Utility::Base::move(i_ints));
				auto* i_array_pointer = i_brain.getIntegerArray(pankey::Type::Array::toCharArray("brain.int"));

				a_result.assertEqual(1, "Brain array value is the same as 15", i_array.get(0), i_array_pointer->get(0));
				a_result.assertEqual(2, "Brain array value is the same as 45", i_array.get(1), i_array_pointer->get(1));
			}

			void Brain_Testing_4(pankey::Utility::Test::TestResult& a_result){
				Brain i_brain;
				pankey::Type::Array::IntegerArray i_ints;
				i_ints.add(15);
				i_ints.add(45);

				auto& i_array = i_brain.makeIntegerArray(pankey::Type::Array::toCharArray("brain.int"), pankey::Utility::Base::move(i_ints));
				int* i_int_pointer = i_brain.getIntegerArrayPointer(pankey::Type::Array::toCharArray("brain.int"));

				a_result.assertEqual(1, "Brain array value is the same as 15", i_array.get(0), i_int_pointer[0]);
				a_result.assertEqual(2, "Brain array value is the same as 45", i_array.get(1), i_int_pointer[1]);
			}

			void Brain_Testing(pankey::Utility::Test::TestRunner& a_runner){
				a_runner.test("Brain creation test", Brain_Testing_1);
				a_runner.test("Brain creation test 2", Brain_Testing_2);
				a_runner.test("Brain creation test 3", Brain_Testing_3);
				a_runner.test("Brain creation test 4", Brain_Testing_4);
			}

			PANKEY_TEST_REGISTER(Brain_Testing)

		}

	}

}


