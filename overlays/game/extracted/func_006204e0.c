/** @category game/entity @status complete @author caprado */
void func_006204e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006204e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006204e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006204e8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006204ec: lbu $v0, 2($a0)
    if (v0 != 0) goto label_0x620510;                           // 0x006204f0: bnez $v0, 0x620510
    s0 = a0;                                                    // 0x006204f4: move $s0, $a0
    func_006235c0();  // 6235c0                                 // 0x006204f8: jal 0x6235c0
    /* nop */                                                   // 0x006204fc: nop 
    if (v0 == 0) goto label_0x620514;                           // 0x00620500: beqz $v0, 0x620514
    a0 = s0;                                                    // 0x00620504: move $a0, $s0
    goto label_0x6206bc;                                        // 0x00620508: b 0x6206bc
    v0 = 1;                                                     // 0x0062050c: addiu $v0, $zero, 1
label_0x620510:
    a0 = s0;                                                    // 0x00620510: move $a0, $s0
label_0x620514:
    func_006243d0();  // 6243d0                                 // 0x00620514: jal 0x6243d0
    /* nop */                                                   // 0x00620518: nop 
    if (v0 == 0) goto label_0x62052c;                           // 0x0062051c: beqz $v0, 0x62052c
    /* nop */                                                   // 0x00620520: nop 
    goto label_0x6206bc;                                        // 0x00620524: b 0x6206bc
    v0 = 1;                                                     // 0x00620528: addiu $v0, $zero, 1
label_0x62052c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062052c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620550;                           // 0x00620530: bnez $v0, 0x620550
    a0 = s0;                                                    // 0x00620534: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00620538: jal 0x623710
    /* nop */                                                   // 0x0062053c: nop 
    if (v0 == 0) goto label_0x620550;                           // 0x00620540: beqz $v0, 0x620550
    /* nop */                                                   // 0x00620544: nop 
    goto label_0x6206bc;                                        // 0x00620548: b 0x6206bc
    v0 = 1;                                                     // 0x0062054c: addiu $v0, $zero, 1
label_0x620550:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620550: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620574;                           // 0x00620554: bnez $v0, 0x620574
    a0 = s0;                                                    // 0x00620558: move $a0, $s0
    func_00623720();  // 623720                                 // 0x0062055c: jal 0x623720
    /* nop */                                                   // 0x00620560: nop 
    if (v0 == 0) goto label_0x620574;                           // 0x00620564: beqz $v0, 0x620574
    /* nop */                                                   // 0x00620568: nop 
    goto label_0x6206bc;                                        // 0x0062056c: b 0x6206bc
    v0 = 1;                                                     // 0x00620570: addiu $v0, $zero, 1
label_0x620574:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620574: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620598;                           // 0x00620578: bnez $v0, 0x620598
    a0 = s0;                                                    // 0x0062057c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00620580: jal 0x624330
    /* nop */                                                   // 0x00620584: nop 
    if (v0 == 0) goto label_0x620598;                           // 0x00620588: beqz $v0, 0x620598
    /* nop */                                                   // 0x0062058c: nop 
    goto label_0x6206bc;                                        // 0x00620590: b 0x6206bc
    v0 = 1;                                                     // 0x00620594: addiu $v0, $zero, 1
label_0x620598:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620598: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6205bc;                           // 0x0062059c: bnez $v0, 0x6205bc
    a0 = s0;                                                    // 0x006205a0: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x006205a4: jal 0x623e60
    /* nop */                                                   // 0x006205a8: nop 
    if (v0 == 0) goto label_0x6205bc;                           // 0x006205ac: beqz $v0, 0x6205bc
    /* nop */                                                   // 0x006205b0: nop 
    goto label_0x6206bc;                                        // 0x006205b4: b 0x6206bc
    v0 = 1;                                                     // 0x006205b8: addiu $v0, $zero, 1
label_0x6205bc:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006205bc: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6205e0;                           // 0x006205c0: bnez $v0, 0x6205e0
    a0 = s0;                                                    // 0x006205c4: move $a0, $s0
    func_00623380();  // 623380                                 // 0x006205c8: jal 0x623380
    /* nop */                                                   // 0x006205cc: nop 
    if (v0 == 0) goto label_0x6205e0;                           // 0x006205d0: beqz $v0, 0x6205e0
    /* nop */                                                   // 0x006205d4: nop 
    goto label_0x6206bc;                                        // 0x006205d8: b 0x6206bc
    v0 = 1;                                                     // 0x006205dc: addiu $v0, $zero, 1
label_0x6205e0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006205e0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620604;                           // 0x006205e4: bnez $v0, 0x620604
    a0 = s0;                                                    // 0x006205e8: move $a0, $s0
    func_00622b00();  // 622b00                                 // 0x006205ec: jal 0x622b00
    a1 = 0;                                                     // 0x006205f0: move $a1, $zero
    if (v0 == 0) goto label_0x620604;                           // 0x006205f4: beqz $v0, 0x620604
    /* nop */                                                   // 0x006205f8: nop 
    goto label_0x6206bc;                                        // 0x006205fc: b 0x6206bc
    v0 = 1;                                                     // 0x00620600: addiu $v0, $zero, 1
label_0x620604:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620604: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620628;                           // 0x00620608: bnez $v0, 0x620628
    a0 = s0;                                                    // 0x0062060c: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00620610: jal 0x622a70
    a1 = 0;                                                     // 0x00620614: move $a1, $zero
    if (v0 == 0) goto label_0x620628;                           // 0x00620618: beqz $v0, 0x620628
    /* nop */                                                   // 0x0062061c: nop 
    goto label_0x6206bc;                                        // 0x00620620: b 0x6206bc
    v0 = 1;                                                     // 0x00620624: addiu $v0, $zero, 1
label_0x620628:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620628: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62064c;                           // 0x0062062c: bnez $v0, 0x62064c
    a0 = s0;                                                    // 0x00620630: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x00620634: jal 0x622a10
    a1 = 0;                                                     // 0x00620638: move $a1, $zero
    if (v0 == 0) goto label_0x62064c;                           // 0x0062063c: beqz $v0, 0x62064c
    /* nop */                                                   // 0x00620640: nop 
    goto label_0x6206bc;                                        // 0x00620644: b 0x6206bc
    v0 = 1;                                                     // 0x00620648: addiu $v0, $zero, 1
label_0x62064c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062064c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620670;                           // 0x00620650: bnez $v0, 0x620670
    a0 = s0;                                                    // 0x00620654: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00620658: jal 0x622b10
    a1 = 0;                                                     // 0x0062065c: move $a1, $zero
    if (v0 == 0) goto label_0x620670;                           // 0x00620660: beqz $v0, 0x620670
    /* nop */                                                   // 0x00620664: nop 
    goto label_0x6206bc;                                        // 0x00620668: b 0x6206bc
    v0 = 1;                                                     // 0x0062066c: addiu $v0, $zero, 1
label_0x620670:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620670: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x620694;                           // 0x00620674: bnez $v0, 0x620694
    a0 = s0;                                                    // 0x00620678: move $a0, $s0
    func_00623200();  // 623200                                 // 0x0062067c: jal 0x623200
    a1 = 0;                                                     // 0x00620680: move $a1, $zero
    if (v0 == 0) goto label_0x620694;                           // 0x00620684: beqz $v0, 0x620694
    /* nop */                                                   // 0x00620688: nop 
    goto label_0x6206bc;                                        // 0x0062068c: b 0x6206bc
    v0 = 1;                                                     // 0x00620690: addiu $v0, $zero, 1
label_0x620694:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00620694: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6206bc;                           // 0x00620698: bnez $v0, 0x6206bc
    v0 = 0;                                                     // 0x0062069c: move $v0, $zero
    func_006251d0();  // 6251d0                                 // 0x006206a0: jal 0x6251d0
    a0 = s0;                                                    // 0x006206a4: move $a0, $s0
    if (v0 == 0) goto label_0x6206b8;                           // 0x006206a8: beqz $v0, 0x6206b8
    /* nop */                                                   // 0x006206ac: nop 
    goto label_0x6206bc;                                        // 0x006206b0: b 0x6206bc
    v0 = 1;                                                     // 0x006206b4: addiu $v0, $zero, 1
label_0x6206b8:
    v0 = 0;                                                     // 0x006206b8: move $v0, $zero
label_0x6206bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006206bc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006206c0: lq $s0, 0($sp)
    return;                                                     // 0x006206c4: jr $ra
    sp = sp + 0x20;                                             // 0x006206c8: addiu $sp, $sp, 0x20
}