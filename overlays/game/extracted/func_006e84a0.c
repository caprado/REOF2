void func_006e84a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e84a0: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x006e84a4: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x006e84a8: sd $ra, 0($sp)
    a0 = *(uint8_t*)((a1) + 2);                                 // 0x006e84ac: lbu $a0, 2($a1)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x006e84b0: lbu $v1, 0x12bd($at)
    if (a0 == v1) goto label_0x6e8944;                          // 0x006e84b4: beq $a0, $v1, 0x6e8944
    a2 = *(uint8_t*)(a1);                                       // 0x006e84b8: lbu $a2, 0($a1)
    v1 = a2 & 0xff;                                             // 0x006e84bc: andi $v1, $a2, 0xff
    a0 = 0x76 << 16;                                            // 0x006e84c0: lui $a0, 0x76
    a2 = *(uint8_t*)((a1) + 3);                                 // 0x006e84c4: lbu $a2, 3($a1)
    a3 = a1 + 4;                                                // 0x006e84c8: addiu $a3, $a1, 4
    a0 = 0x00760630;  // a0 + 0x630                             // 0x006e84cc: addiu $a0, $a0, 0x630
    at = ((unsigned)v1 < (unsigned)0x5b) ? 1 : 0;               // 0x006e84d0: sltiu $at, $v1, 0x5b
    t0 = 0;                                                     // 0x006e84d4: move $t0, $zero
    a1 = a2 << 1;                                               // 0x006e84d8: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006e84dc: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006e84e0: sll $a1, $a1, 5
    if (at == 0) goto label_0x6e8924;                           // 0x006e84e4: beqz $at, 0x6e8924
    a0 = a0 + a1;                                               // 0x006e84e8: addu $a0, $a0, $a1
    a1 = 0x75 << 16;                                            // 0x006e84ec: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006e84f0: sll $v1, $v1, 2
    a1 = 0x00755480;  // a1 + 0x5480                            // 0x006e84f4: addiu $a1, $a1, 0x5480
    v1 = v1 + a1;                                               // 0x006e84f8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006e84fc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006e8500: jr $v1
    /* nop */                                                   // 0x006e8504: nop 
label_0x6e8508:
    func_006e8b00();  // 6e8b00                                 // 0x006e8508: jal 0x6e8b00
    a1 = a3;                                                    // 0x006e850c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8510: b 0x6e8924
    t0 = v0;                                                    // 0x006e8514: move $t0, $v0
label_0x6e8518:
    func_006e8e90();  // 6e8e90                                 // 0x006e8518: jal 0x6e8e90
    a1 = a3;                                                    // 0x006e851c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8520: b 0x6e8924
    t0 = v0;                                                    // 0x006e8524: move $t0, $v0
label_0x6e8528:
    func_006e92d0();  // 6e92d0                                 // 0x006e8528: jal 0x6e92d0
    a1 = a3;                                                    // 0x006e852c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8530: b 0x6e8924
    t0 = v0;                                                    // 0x006e8534: move $t0, $v0
label_0x6e8538:
    func_006e97a0();  // 6e97a0                                 // 0x006e8538: jal 0x6e97a0
    a1 = a3;                                                    // 0x006e853c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8540: b 0x6e8924
    t0 = v0;                                                    // 0x006e8544: move $t0, $v0
label_0x6e8548:
    func_006e9aa0();  // 6e9aa0                                 // 0x006e8548: jal 0x6e9aa0
    a1 = a3;                                                    // 0x006e854c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8550: b 0x6e8924
    t0 = v0;                                                    // 0x006e8554: move $t0, $v0
label_0x6e8558:
    func_006e9cb0();  // 6e9cb0                                 // 0x006e8558: jal 0x6e9cb0
    a1 = a3;                                                    // 0x006e855c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8560: b 0x6e8924
    t0 = v0;                                                    // 0x006e8564: move $t0, $v0
label_0x6e8568:
    func_006ea0a0();  // 6ea0a0                                 // 0x006e8568: jal 0x6ea0a0
    a1 = a3;                                                    // 0x006e856c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8570: b 0x6e8924
    t0 = v0;                                                    // 0x006e8574: move $t0, $v0
label_0x6e8578:
    func_006ea2e0();  // 6ea2e0                                 // 0x006e8578: jal 0x6ea2e0
    a1 = a3;                                                    // 0x006e857c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8580: b 0x6e8924
    t0 = v0;                                                    // 0x006e8584: move $t0, $v0
label_0x6e8588:
    func_006ea380();  // 6ea380                                 // 0x006e8588: jal 0x6ea380
    a1 = a3;                                                    // 0x006e858c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8590: b 0x6e8924
    t0 = v0;                                                    // 0x006e8594: move $t0, $v0
label_0x6e8598:
    func_006ea510();  // 6ea510                                 // 0x006e8598: jal 0x6ea510
    a1 = a3;                                                    // 0x006e859c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e85a0: b 0x6e8924
    t0 = v0;                                                    // 0x006e85a4: move $t0, $v0
label_0x6e85a8:
    func_006ea790();  // 6ea790                                 // 0x006e85a8: jal 0x6ea790
    a1 = a3;                                                    // 0x006e85ac: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e85b0: b 0x6e8924
    t0 = v0;                                                    // 0x006e85b4: move $t0, $v0
label_0x6e85b8:
    func_006eaa80();  // 6eaa80                                 // 0x006e85b8: jal 0x6eaa80
    a1 = a3;                                                    // 0x006e85bc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e85c0: b 0x6e8924
    t0 = v0;                                                    // 0x006e85c4: move $t0, $v0
label_0x6e85c8:
    func_006eac90();  // 6eac90                                 // 0x006e85c8: jal 0x6eac90
    a1 = a3;                                                    // 0x006e85cc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e85d0: b 0x6e8924
    t0 = v0;                                                    // 0x006e85d4: move $t0, $v0
label_0x6e85d8:
    func_006eae40();  // 6eae40                                 // 0x006e85d8: jal 0x6eae40
    a1 = a3;                                                    // 0x006e85dc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e85e0: b 0x6e8924
    t0 = v0;                                                    // 0x006e85e4: move $t0, $v0
label_0x6e85e8:
    func_006eafe0();  // 6eafe0                                 // 0x006e85e8: jal 0x6eafe0
    a1 = a3;                                                    // 0x006e85ec: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e85f0: b 0x6e8924
    t0 = v0;                                                    // 0x006e85f4: move $t0, $v0
label_0x6e85f8:
    func_006eb120();  // 6eb120                                 // 0x006e85f8: jal 0x6eb120
    a1 = a3;                                                    // 0x006e85fc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8600: b 0x6e8924
    t0 = v0;                                                    // 0x006e8604: move $t0, $v0
label_0x6e8608:
    func_006eb2c0();  // 6eb2c0                                 // 0x006e8608: jal 0x6eb2c0
    a1 = a3;                                                    // 0x006e860c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8610: b 0x6e8924
    t0 = v0;                                                    // 0x006e8614: move $t0, $v0
label_0x6e8618:
    func_006eb400();  // 6eb400                                 // 0x006e8618: jal 0x6eb400
    a1 = a3;                                                    // 0x006e861c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8620: b 0x6e8924
    t0 = v0;                                                    // 0x006e8624: move $t0, $v0
label_0x6e8628:
    func_006eb560();  // 6eb560                                 // 0x006e8628: jal 0x6eb560
    a1 = a3;                                                    // 0x006e862c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8630: b 0x6e8924
    t0 = v0;                                                    // 0x006e8634: move $t0, $v0
label_0x6e8638:
    func_006eb6b0();  // 6eb6b0                                 // 0x006e8638: jal 0x6eb6b0
    a1 = a3;                                                    // 0x006e863c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8640: b 0x6e8924
    t0 = v0;                                                    // 0x006e8644: move $t0, $v0
label_0x6e8648:
    func_006eb870();  // 6eb870                                 // 0x006e8648: jal 0x6eb870
    a1 = a3;                                                    // 0x006e864c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8650: b 0x6e8924
    t0 = v0;                                                    // 0x006e8654: move $t0, $v0
label_0x6e8658:
    func_006ebb20();  // 6ebb20                                 // 0x006e8658: jal 0x6ebb20
    a1 = a3;                                                    // 0x006e865c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8660: b 0x6e8924
    t0 = v0;                                                    // 0x006e8664: move $t0, $v0
label_0x6e8668:
    func_006ebd20();  // 6ebd20                                 // 0x006e8668: jal 0x6ebd20
    a1 = a3;                                                    // 0x006e866c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8670: b 0x6e8924
    t0 = v0;                                                    // 0x006e8674: move $t0, $v0
label_0x6e8678:
    func_006ebe40();  // 6ebe40                                 // 0x006e8678: jal 0x6ebe40
    a1 = a3;                                                    // 0x006e867c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8680: b 0x6e8924
    t0 = v0;                                                    // 0x006e8684: move $t0, $v0
label_0x6e8688:
    func_006ebf20();  // 6ebf20                                 // 0x006e8688: jal 0x6ebf20
    a1 = a3;                                                    // 0x006e868c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8690: b 0x6e8924
    t0 = v0;                                                    // 0x006e8694: move $t0, $v0
label_0x6e8698:
    func_006ec070();  // 6ec070                                 // 0x006e8698: jal 0x6ec070
    a1 = a3;                                                    // 0x006e869c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e86a0: b 0x6e8924
    t0 = v0;                                                    // 0x006e86a4: move $t0, $v0
label_0x6e86a8:
    func_006ec2a0();  // 6ec2a0                                 // 0x006e86a8: jal 0x6ec2a0
    a1 = a3;                                                    // 0x006e86ac: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e86b0: b 0x6e8924
    t0 = v0;                                                    // 0x006e86b4: move $t0, $v0
label_0x6e86b8:
    func_006ec4f0();  // 6ec4f0                                 // 0x006e86b8: jal 0x6ec4f0
    a1 = a3;                                                    // 0x006e86bc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e86c0: b 0x6e8924
    t0 = v0;                                                    // 0x006e86c4: move $t0, $v0
label_0x6e86c8:
    func_006ec930();  // 6ec930                                 // 0x006e86c8: jal 0x6ec930
    a1 = a3;                                                    // 0x006e86cc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e86d0: b 0x6e8924
    t0 = v0;                                                    // 0x006e86d4: move $t0, $v0
label_0x6e86d8:
    func_006ecbe0();  // 6ecbe0                                 // 0x006e86d8: jal 0x6ecbe0
    a1 = a3;                                                    // 0x006e86dc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e86e0: b 0x6e8924
    t0 = v0;                                                    // 0x006e86e4: move $t0, $v0
label_0x6e86e8:
    func_006ecf10();  // 6ecf10                                 // 0x006e86e8: jal 0x6ecf10
    a1 = a3;                                                    // 0x006e86ec: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e86f0: b 0x6e8924
    t0 = v0;                                                    // 0x006e86f4: move $t0, $v0
label_0x6e86f8:
    func_006ed1c0();  // 6ed1c0                                 // 0x006e86f8: jal 0x6ed1c0
    a1 = a3;                                                    // 0x006e86fc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8700: b 0x6e8924
    t0 = v0;                                                    // 0x006e8704: move $t0, $v0
label_0x6e8708:
    func_006ed460();  // 6ed460                                 // 0x006e8708: jal 0x6ed460
    a1 = a3;                                                    // 0x006e870c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8710: b 0x6e8924
    t0 = v0;                                                    // 0x006e8714: move $t0, $v0
label_0x6e8718:
    func_006ed5a0();  // 6ed5a0                                 // 0x006e8718: jal 0x6ed5a0
    a1 = a3;                                                    // 0x006e871c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8720: b 0x6e8924
    t0 = v0;                                                    // 0x006e8724: move $t0, $v0
label_0x6e8728:
    func_006ed5f0();  // 6ed5f0                                 // 0x006e8728: jal 0x6ed5f0
    a1 = a3;                                                    // 0x006e872c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8730: b 0x6e8924
    t0 = v0;                                                    // 0x006e8734: move $t0, $v0
label_0x6e8738:
    func_006ed730();  // 6ed730                                 // 0x006e8738: jal 0x6ed730
    a1 = a3;                                                    // 0x006e873c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8740: b 0x6e8924
    t0 = v0;                                                    // 0x006e8744: move $t0, $v0
label_0x6e8748:
    func_006ed7b0();  // 6ed7b0                                 // 0x006e8748: jal 0x6ed7b0
    a1 = a3;                                                    // 0x006e874c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8750: b 0x6e8924
    t0 = v0;                                                    // 0x006e8754: move $t0, $v0
label_0x6e8758:
    func_006ed810();  // 6ed810                                 // 0x006e8758: jal 0x6ed810
    a1 = a3;                                                    // 0x006e875c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8760: b 0x6e8924
    t0 = v0;                                                    // 0x006e8764: move $t0, $v0
label_0x6e8768:
    func_006ed8d0();  // 6ed8d0                                 // 0x006e8768: jal 0x6ed8d0
    a1 = a3;                                                    // 0x006e876c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8770: b 0x6e8924
    t0 = v0;                                                    // 0x006e8774: move $t0, $v0
label_0x6e8778:
    func_006ed960();  // 6ed960                                 // 0x006e8778: jal 0x6ed960
    a1 = a3;                                                    // 0x006e877c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8780: b 0x6e8924
    t0 = v0;                                                    // 0x006e8784: move $t0, $v0
label_0x6e8788:
    func_006ed9e0();  // 6ed9e0                                 // 0x006e8788: jal 0x6ed9e0
    a1 = a3;                                                    // 0x006e878c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8790: b 0x6e8924
    t0 = v0;                                                    // 0x006e8794: move $t0, $v0
label_0x6e8798:
    func_006ed9f0();  // 6ed9f0                                 // 0x006e8798: jal 0x6ed9f0
    a1 = a3;                                                    // 0x006e879c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e87a0: b 0x6e8924
    t0 = v0;                                                    // 0x006e87a4: move $t0, $v0
label_0x6e87a8:
    func_006edc10();  // 6edc10                                 // 0x006e87a8: jal 0x6edc10
    a1 = a3;                                                    // 0x006e87ac: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e87b0: b 0x6e8924
    t0 = v0;                                                    // 0x006e87b4: move $t0, $v0
label_0x6e87b8:
    func_006edf40();  // 6edf40                                 // 0x006e87b8: jal 0x6edf40
    a1 = a3;                                                    // 0x006e87bc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e87c0: b 0x6e8924
    t0 = v0;                                                    // 0x006e87c4: move $t0, $v0
label_0x6e87c8:
    func_006ee0e0();  // 6ee0e0                                 // 0x006e87c8: jal 0x6ee0e0
    a1 = a3;                                                    // 0x006e87cc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e87d0: b 0x6e8924
    t0 = v0;                                                    // 0x006e87d4: move $t0, $v0
label_0x6e87d8:
    func_006ee350();  // 6ee350                                 // 0x006e87d8: jal 0x6ee350
    a1 = a3;                                                    // 0x006e87dc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e87e0: b 0x6e8924
    t0 = v0;                                                    // 0x006e87e4: move $t0, $v0
label_0x6e87e8:
    func_006ee520();  // 6ee520                                 // 0x006e87e8: jal 0x6ee520
    a1 = a3;                                                    // 0x006e87ec: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e87f0: b 0x6e8924
    t0 = v0;                                                    // 0x006e87f4: move $t0, $v0
label_0x6e87f8:
    func_006ee700();  // 6ee700                                 // 0x006e87f8: jal 0x6ee700
    a1 = a3;                                                    // 0x006e87fc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8800: b 0x6e8924
    t0 = v0;                                                    // 0x006e8804: move $t0, $v0
label_0x6e8808:
    func_006ee980();  // 6ee980                                 // 0x006e8808: jal 0x6ee980
    a1 = a3;                                                    // 0x006e880c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8810: b 0x6e8924
    t0 = v0;                                                    // 0x006e8814: move $t0, $v0
label_0x6e8818:
    func_006eeae0();  // 6eeae0                                 // 0x006e8818: jal 0x6eeae0
    a1 = a3;                                                    // 0x006e881c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8820: b 0x6e8924
    t0 = v0;                                                    // 0x006e8824: move $t0, $v0
label_0x6e8828:
    func_006eec40();  // 6eec40                                 // 0x006e8828: jal 0x6eec40
    a1 = a3;                                                    // 0x006e882c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8830: b 0x6e8924
    t0 = v0;                                                    // 0x006e8834: move $t0, $v0
label_0x6e8838:
    func_006eeec0();  // 6eeec0                                 // 0x006e8838: jal 0x6eeec0
    a1 = a3;                                                    // 0x006e883c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8840: b 0x6e8924
    t0 = v0;                                                    // 0x006e8844: move $t0, $v0
label_0x6e8848:
    func_006ef0f0();  // 6ef0f0                                 // 0x006e8848: jal 0x6ef0f0
    a1 = a3;                                                    // 0x006e884c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8850: b 0x6e8924
    t0 = v0;                                                    // 0x006e8854: move $t0, $v0
label_0x6e8858:
    func_006ef240();  // 6ef240                                 // 0x006e8858: jal 0x6ef240
    a1 = a3;                                                    // 0x006e885c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8860: b 0x6e8924
    t0 = v0;                                                    // 0x006e8864: move $t0, $v0
label_0x6e8868:
    func_006ef3f0();  // 6ef3f0                                 // 0x006e8868: jal 0x6ef3f0
    a1 = a3;                                                    // 0x006e886c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8870: b 0x6e8924
    t0 = v0;                                                    // 0x006e8874: move $t0, $v0
label_0x6e8878:
    func_006ef560();  // 6ef560                                 // 0x006e8878: jal 0x6ef560
    a1 = a3;                                                    // 0x006e887c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8880: b 0x6e8924
    t0 = v0;                                                    // 0x006e8884: move $t0, $v0
label_0x6e8888:
    func_006ef5d0();  // 6ef5d0                                 // 0x006e8888: jal 0x6ef5d0
    a1 = a3;                                                    // 0x006e888c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8890: b 0x6e8924
    t0 = v0;                                                    // 0x006e8894: move $t0, $v0
label_0x6e8898:
    func_006ef6b0();  // 6ef6b0                                 // 0x006e8898: jal 0x6ef6b0
    a1 = a3;                                                    // 0x006e889c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e88a0: b 0x6e8924
    t0 = v0;                                                    // 0x006e88a4: move $t0, $v0
label_0x6e88a8:
    func_006ef770();  // 6ef770                                 // 0x006e88a8: jal 0x6ef770
    a1 = a3;                                                    // 0x006e88ac: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e88b0: b 0x6e8924
    t0 = v0;                                                    // 0x006e88b4: move $t0, $v0
label_0x6e88b8:
    func_006ef7e0();  // 6ef7e0                                 // 0x006e88b8: jal 0x6ef7e0
    a1 = a3;                                                    // 0x006e88bc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e88c0: b 0x6e8924
    t0 = v0;                                                    // 0x006e88c4: move $t0, $v0
label_0x6e88c8:
    func_006ef880();  // 6ef880                                 // 0x006e88c8: jal 0x6ef880
    a1 = a3;                                                    // 0x006e88cc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e88d0: b 0x6e8924
    t0 = v0;                                                    // 0x006e88d4: move $t0, $v0
label_0x6e88d8:
    func_006ef900();  // 6ef900                                 // 0x006e88d8: jal 0x6ef900
    a1 = a3;                                                    // 0x006e88dc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e88e0: b 0x6e8924
    t0 = v0;                                                    // 0x006e88e4: move $t0, $v0
label_0x6e88e8:
    func_006efa50();  // 6efa50                                 // 0x006e88e8: jal 0x6efa50
    a1 = a3;                                                    // 0x006e88ec: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e88f0: b 0x6e8924
    t0 = v0;                                                    // 0x006e88f4: move $t0, $v0
label_0x6e88f8:
    func_006efb80();  // 6efb80                                 // 0x006e88f8: jal 0x6efb80
    a1 = a3;                                                    // 0x006e88fc: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8900: b 0x6e8924
    t0 = v0;                                                    // 0x006e8904: move $t0, $v0
label_0x6e8908:
    func_006efc20();  // 6efc20                                 // 0x006e8908: jal 0x6efc20
    a1 = a3;                                                    // 0x006e890c: move $a1, $a3
    goto label_0x6e8924;                                        // 0x006e8910: b 0x6e8924
    t0 = v0;                                                    // 0x006e8914: move $t0, $v0
label_0x6e8918:
    func_006efd90();  // 6efd90                                 // 0x006e8918: jal 0x6efd90
    a1 = a3;                                                    // 0x006e891c: move $a1, $a3
    t0 = v0;                                                    // 0x006e8920: move $t0, $v0
label_0x6e8924:
    if (t0 == 0) goto label_0x6e8944;                           // 0x006e8924: beqz $t0, 0x6e8944
    /* nop */                                                   // 0x006e8928: nop 
    FPU_F2 = *(float*)((t0) + 0x38);  // Load float             // 0x006e892c: lwc1 $f2, 0x38($t0)
    FPU_F1 = *(float*)((t0) + 0x3c);  // Load float             // 0x006e8930: lwc1 $f1, 0x3c($t0)
    FPU_F0 = *(float*)((t0) + 0x40);  // Load float             // 0x006e8934: lwc1 $f0, 0x40($t0)
    *(float*)((t0) + 0x44) = FPU_F2;  // Store float            // 0x006e8938: swc1 $f2, 0x44($t0)
    *(float*)((t0) + 0x48) = FPU_F1;  // Store float            // 0x006e893c: swc1 $f1, 0x48($t0)
    *(float*)((t0) + 0x4c) = FPU_F0;  // Store float            // 0x006e8940: swc1 $f0, 0x4c($t0)
label_0x6e8944:
    ra = *(int64_t*)(sp);                                       // 0x006e8944: ld $ra, 0($sp)
    return;                                                     // 0x006e8948: jr $ra
    sp = sp + 0x10;                                             // 0x006e894c: addiu $sp, $sp, 0x10
}