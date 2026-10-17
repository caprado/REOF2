void func_0070b4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070b4e0: addiu $sp, $sp, -0x20
    v1 = 0x10;                                                  // 0x0070b4e4: addiu $v1, $zero, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070b4e8: sd $ra, 0x10($sp)
    v0 = -0x2101;                                               // 0x0070b4ec: addiu $v0, $zero, -0x2101
    *(vec128_t*)(sp) = s0;                                      // 0x0070b4f0: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0x38);  // Load float             // 0x0070b4f4: lwc1 $f2, 0x38($a0)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x0070b4f8: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0x40);  // Load float             // 0x0070b4fc: lwc1 $f0, 0x40($a0)
    *(float*)((a0) + 0x44) = FPU_F2;  // Store float            // 0x0070b500: swc1 $f2, 0x44($a0)
    *(float*)((a0) + 0x48) = FPU_F1;  // Store float            // 0x0070b504: swc1 $f1, 0x48($a0)
    *(float*)((a0) + 0x4c) = FPU_F0;  // Store float            // 0x0070b508: swc1 $f0, 0x4c($a0)
    t0 = *(int16_t*)((a0) + 0x90);                              // 0x0070b50c: lh $t0, 0x90($a0)
    a3 = *(int16_t*)((a0) + 0x92);                              // 0x0070b510: lh $a3, 0x92($a0)
    a2 = *(int16_t*)((a0) + 0x94);                              // 0x0070b514: lh $a2, 0x94($a0)
    a1 = *(int16_t*)((a0) + 0x96);                              // 0x0070b518: lh $a1, 0x96($a0)
    *(uint16_t*)((a0) + 0xa0) = t0;                             // 0x0070b51c: sh $t0, 0xa0($a0)
    *(uint16_t*)((a0) + 0xa2) = a3;                             // 0x0070b520: sh $a3, 0xa2($a0)
    *(uint16_t*)((a0) + 0xa4) = a2;                             // 0x0070b524: sh $a2, 0xa4($a0)
    *(uint16_t*)((a0) + 0xa6) = a1;                             // 0x0070b528: sh $a1, 0xa6($a0)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0070b52c: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = 0;                              // 0x0070b530: sb $zero, 0xbbd($a0)
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x0070b534: sb $zero, 0xc9e($a0)
    *(uint8_t*)((a0) + 0x32) = 0;                               // 0x0070b538: sb $zero, 0x32($a0)
    *(uint8_t*)((a0) + 0xc54) = 0;                              // 0x0070b53c: sb $zero, 0xc54($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x0070b540: lw $v1, 0xcb0($a0)
    v0 = v1 & v0;                                               // 0x0070b544: and $v0, $v1, $v0
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x0070b548: sw $v0, 0xcb0($a0)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x0070b54c: lw $a1, 0x24($a0)
    func_0057e430();  // 57e430                                 // 0x0070b550: jal 0x57e430
    s0 = a0;                                                    // 0x0070b554: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 0x13f);                             // 0x0070b558: lbu $v0, 0x13f($s0)
    if (v0 == 0) goto label_0x70b598;                           // 0x0070b55c: beqz $v0, 0x70b598
    a0 = s0;                                                    // 0x0070b560: move $a0, $s0
    func_0070e070();  // 70e070                                 // 0x0070b564: jal 0x70e070
    /* nop */                                                   // 0x0070b568: nop 
    v1 = v0 & 0xff;                                             // 0x0070b56c: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x70b598;                           // 0x0070b570: beqz $v1, 0x70b598
    /* nop */                                                   // 0x0070b574: nop 
    v0 = 1;                                                     // 0x0070b578: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x70b590;                          // 0x0070b57c: bne $v1, $v0, 0x70b590
    a0 = s0;                                                    // 0x0070b580: move $a0, $s0
    func_0070de90();  // 70de90                                 // 0x0070b584: jal 0x70de90
    a0 = s0;                                                    // 0x0070b588: move $a0, $s0
    a0 = s0;                                                    // 0x0070b58c: move $a0, $s0
label_0x70b590:
    func_0057b350();  // 57b350                                 // 0x0070b590: jal 0x57b350
    a1 = 3;                                                     // 0x0070b594: addiu $a1, $zero, 3
label_0x70b598:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0070b598: lh $v0, 0x540($s0)
    if (v0 > 0) goto label_0x70b5b4;                            // 0x0070b59c: bgtz $v0, 0x70b5b4
    /* nop */                                                   // 0x0070b5a0: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0070b5a4: lw $v0, 0xcb0($s0)
    v0 = v0 | 0x201;                                            // 0x0070b5a8: ori $v0, $v0, 0x201
    goto label_0x70b5c4;                                        // 0x0070b5ac: b 0x70b5c4
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0070b5b0: sw $v0, 0xcb0($s0)
label_0x70b5b4:
    v1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0070b5b4: lw $v1, 0xcb0($s0)
    v0 = -0x202;                                                // 0x0070b5b8: addiu $v0, $zero, -0x202
    v0 = v1 & v0;                                               // 0x0070b5bc: and $v0, $v1, $v0
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0070b5c0: sw $v0, 0xcb0($s0)
label_0x70b5c4:
    func_0070f1c0();  // 70f1c0                                 // 0x0070b5c4: jal 0x70f1c0
    a0 = s0;                                                    // 0x0070b5c8: move $a0, $s0
    if (v0 != 0) goto label_0x70b5f4;                           // 0x0070b5cc: bnez $v0, 0x70b5f4
    /* nop */                                                   // 0x0070b5d0: nop 
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x0070b5d4: lbu $v1, 8($s0)
    v0 = 0x75 << 16;                                            // 0x0070b5d8: lui $v0, 0x75
    v0 = 0x007507d0;  // v0 + 0x7d0                             // 0x0070b5dc: addiu $v0, $v0, 0x7d0
    v1 = v1 << 2;                                               // 0x0070b5e0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0070b5e4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0070b5e8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0070b5ec: jalr $v0
    a0 = s0;                                                    // 0x0070b5f0: move $a0, $s0
label_0x70b5f4:
    v0 = *(uint8_t*)((s0) + 0xc9e);                             // 0x0070b5f4: lbu $v0, 0xc9e($s0)
    if (v0 != 0) goto label_0x70b60c;                           // 0x0070b5f8: bnez $v0, 0x70b60c
    a0 = s0;                                                    // 0x0070b5fc: move $a0, $s0
    func_006318e0();  // 6318e0                                 // 0x0070b600: jal 0x6318e0
    a0 = s0;                                                    // 0x0070b604: move $a0, $s0
    a0 = s0;                                                    // 0x0070b608: move $a0, $s0
label_0x70b60c:
    func_00611280();  // 611280                                 // 0x0070b60c: jal 0x611280
    /* nop */                                                   // 0x0070b610: nop 
    a1 = 0x75 << 16;                                            // 0x0070b614: lui $a1, 0x75
    a0 = s0;                                                    // 0x0070b618: move $a0, $s0
    a1 = 0x00750840;  // a1 + 0x840                             // 0x0070b61c: addiu $a1, $a1, 0x840
    func_0057c370();  // 57c370                                 // 0x0070b620: jal 0x57c370
    a2 = s0 + 0xcf0;                                            // 0x0070b624: addiu $a2, $s0, 0xcf0
    func_0070f340();  // 70f340                                 // 0x0070b628: jal 0x70f340
    a0 = s0;                                                    // 0x0070b62c: move $a0, $s0
    func_0070ec30();  // 70ec30                                 // 0x0070b630: jal 0x70ec30
    a0 = s0;                                                    // 0x0070b634: move $a0, $s0
    a1 = *(int8_t*)((s0) + 0xc54);                              // 0x0070b638: lb $a1, 0xc54($s0)
    func_0057b350();  // 57b350                                 // 0x0070b63c: jal 0x57b350
    a0 = s0;                                                    // 0x0070b640: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070b644: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070b648: lq $s0, 0($sp)
    return;                                                     // 0x0070b64c: jr $ra
    sp = sp + 0x20;                                             // 0x0070b650: addiu $sp, $sp, 0x20
}