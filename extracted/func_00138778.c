void func_00138778() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00138778: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0013877c: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00138780: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00138784: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00138788: sd $s3, 0x18($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0013878c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00138790: sd $ra, 0x20($sp)
    func_0013ef18();  // 13ef18                                 // 0x00138794: jal 0x13ef18
    s3 = a1;                                                    // 0x00138798: move $s3, $a1
    v0 = 0x20 << 16;                                            // 0x0013879c: lui $v0, 0x20
    s1 = 0x00202208;  // v0 + 0x2208                            // 0x001387a0: addiu $s1, $v0, 0x2208
    v1 = g_00202208;  // Global at 0x00202208                   // 0x001387a4: lb $v1, 0($s1)
    if (v1 == 0) goto label_0x1387dc;                           // 0x001387a8: beqz $v1, 0x1387dc
    a1 = 0;                                                     // 0x001387ac: move $a1, $zero
    a2 = s1;                                                    // 0x001387b0: move $a2, $s1
    a0 = s1;                                                    // 0x001387b4: move $a0, $s1
label_0x1387b8:
    a1 = a1 + 1;                                                // 0x001387b8: addiu $a1, $a1, 1
    a0 = a0 + 0x40;                                             // 0x001387bc: addiu $a0, $a0, 0x40
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x001387c0: slti $v0, $a1, 0x20
    if (v0 == 0) goto label_0x1387dc;                           // 0x001387c4: beqz $v0, 0x1387dc
    v1 = a1 << 6;                                               // 0x001387c8: sll $v1, $a1, 6
    v0 = *(int8_t*)(a0);                                        // 0x001387cc: lb $v0, 0($a0)
    /* nop */                                                   // 0x001387d0: nop 
    if (v0 != 0) goto label_0x1387b8;                           // 0x001387d4: bnez $v0, 0x1387b8
    s1 = v1 + a2;                                               // 0x001387d8: addu $s1, $v1, $a2
label_0x1387dc:
    v0 = 0x20;                                                  // 0x001387dc: addiu $v0, $zero, 0x20
    if (a1 != v0) goto label_0x138808;                          // 0x001387e0: bne $a1, $v0, 0x138808
    a0 = s1;                                                    // 0x001387e4: move $a0, $s1
    a0 = 0x22 << 16;                                            // 0x001387e8: lui $a0, 0x22
    a1 = 0x20;                                                  // 0x001387ec: addiu $a1, $zero, 0x20
    a0 = 0x00225188;  // a0 + 0x5188                            // 0x001387f0: addiu $a0, $a0, 0x5188
    func_00116508();  // 116508                                 // 0x001387f4: jal 0x116508
    a2 = 0x20;                                                  // 0x001387f8: addiu $a2, $zero, 0x20
    goto label_0x13883c;                                        // 0x001387fc: b 0x13883c
    s1 = 0;                                                     // 0x00138800: move $s1, $zero
    /* nop */                                                   // 0x00138804: nop 
label_0x138808:
    a1 = 0;                                                     // 0x00138808: move $a1, $zero
    a2 = 0x40;                                                  // 0x0013880c: addiu $a2, $zero, 0x40
    func_00107c70();  // 107c70                                 // 0x00138810: jal 0x107c70
    s0 = 0x40;                                                  // 0x00138814: addiu $s0, $zero, 0x40
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00138818: sb $zero, 1($s1)
    v0 = 1;                                                     // 0x0013881c: addiu $v0, $zero, 1
    *(uint32_t*)((s1) + 0x38) = s0;                             // 0x00138820: sw $s0, 0x38($s1)
    *(uint32_t*)((s1) + 4) = s2;                                // 0x00138824: sw $s2, 4($s1)
    *(uint32_t*)((s1) + 8) = s3;                                // 0x00138828: sw $s3, 8($s1)
    *(uint8_t*)(s1) = v0;                                       // 0x0013882c: sb $v0, 0($s1)
    *(uint8_t*)((s1) + 2) = 0;                                  // 0x00138830: sb $zero, 2($s1)
    *(uint32_t*)((s1) + 0x30) = v0;                             // 0x00138834: sw $v0, 0x30($s1)
    *(uint32_t*)((s1) + 0x34) = 0;                              // 0x00138838: sw $zero, 0x34($s1)
label_0x13883c:
    func_0013ef30();  // 13ef30                                 // 0x0013883c: jal 0x13ef30
    /* nop */                                                   // 0x00138840: nop 
    v0 = s1;                                                    // 0x00138844: move $v0, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00138848: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013884c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00138850: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00138854: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00138858: ld $ra, 0x20($sp)
    return;                                                     // 0x0013885c: jr $ra
    sp = sp + 0x30;                                             // 0x00138860: addiu $sp, $sp, 0x30
}