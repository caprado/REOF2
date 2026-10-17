void func_0056f7d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0056f7d0: addiu $sp, $sp, -0x10
    a1 = 2;                                                     // 0x0056f7d4: addiu $a1, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0056f7d8: sd $ra, 0($sp)
    a3 = *(int32_t*)((a0) + 0x118);                             // 0x0056f7dc: lw $a3, 0x118($a0)
    v1 = *(int8_t*)((a3) + 0x68);                               // 0x0056f7e0: lb $v1, 0x68($a3)
    if (v1 != a1) goto label_0x56f94c;                          // 0x0056f7e4: bne $v1, $a1, 0x56f94c
    t0 = a0;                                                    // 0x0056f7e8: move $t0, $a0
    v1 = *(int8_t*)((a3) + 0x3d);                               // 0x0056f7ec: lb $v1, 0x3d($a3)
    at = ((unsigned)v1 < (unsigned)0x15) ? 1 : 0;               // 0x0056f7f0: sltiu $at, $v1, 0x15
    if (at == 0) goto label_0x56f94c;                           // 0x0056f7f4: beqz $at, 0x56f94c
    a0 = 0x5f << 16;                                            // 0x0056f7f8: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x0056f7fc: sll $v1, $v1, 2
    a0 = 0x005f1cc0;  // a0 + 0x1cc0                            // 0x0056f800: addiu $a0, $a0, 0x1cc0
    v1 = v1 + a0;                                               // 0x0056f804: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0056f808: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0056f80c: jr $v1
    /* nop */                                                   // 0x0056f810: nop 
label_0x56f814:
    v1 = 5;                                                     // 0x0056f814: addiu $v1, $zero, 5
    *(uint32_t*)((t0) + 0x104) = v1;                            // 0x0056f818: sw $v1, 0x104($t0)
    v1 = *(int32_t*)((a3) + 0x10);                              // 0x0056f81c: lw $v1, 0x10($a3)
    *(uint32_t*)((t0) + 0x11c) = v1;                            // 0x0056f820: sw $v1, 0x11c($t0)
    v1 = *(int32_t*)((a3) + 0x38);                              // 0x0056f824: lw $v1, 0x38($a3)
    *(uint32_t*)((t0) + 0x120) = v1;                            // 0x0056f828: sw $v1, 0x120($t0)
    *(uint8_t*)((t0) + 0x124) = 0;                              // 0x0056f82c: sb $zero, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f830: lb $v1, 0x3c($a3)
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f834: sb $v1, 0x125($t0)
    v1 = *(int8_t*)((a3) + 0x34);                               // 0x0056f838: lb $v1, 0x34($a3)
    if (v1 == 0) goto label_0x56f874;                           // 0x0056f83c: beqz $v1, 0x56f874
    /* nop */                                                   // 0x0056f840: nop 
    v1 = *(int8_t*)((a3) + 0x3f);                               // 0x0056f844: lb $v1, 0x3f($a3)
    if (v1 == 0) goto label_0x56f868;                           // 0x0056f848: beqz $v1, 0x56f868
    a0 = t0 + 0x108;                                            // 0x0056f84c: addiu $a0, $t0, 0x108
    a0 = t0 + 0x108;                                            // 0x0056f850: addiu $a0, $t0, 0x108
    a1 = 4;                                                     // 0x0056f854: addiu $a1, $zero, 4
    func_0056e6b0();  // 56e6b0                                 // 0x0056f858: jal 0x56e6b0
    a2 = 1;                                                     // 0x0056f85c: addiu $a2, $zero, 1
    goto label_0x56f878;                                        // 0x0056f860: b 0x56f878
    v1 = *(int8_t*)((a3) + 0x3e);                               // 0x0056f864: lb $v1, 0x3e($a3)
label_0x56f868:
    a1 = 4;                                                     // 0x0056f868: addiu $a1, $zero, 4
    func_0056e6b0();  // 56e6b0                                 // 0x0056f86c: jal 0x56e6b0
    a2 = 0;                                                     // 0x0056f870: move $a2, $zero
label_0x56f874:
    v1 = *(int8_t*)((a3) + 0x3e);                               // 0x0056f874: lb $v1, 0x3e($a3)
label_0x56f878:
    if (v1 == 0) goto label_0x56f94c;                           // 0x0056f878: beqz $v1, 0x56f94c
    v1 = 9;                                                     // 0x0056f87c: addiu $v1, $zero, 9
    goto label_0x56f94c;                                        // 0x0056f880: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f884: sb $v1, 0x125($t0)
label_0x56f888:
    a0 = 6;                                                     // 0x0056f888: addiu $a0, $zero, 6
    v1 = 4;                                                     // 0x0056f88c: addiu $v1, $zero, 4
    *(uint32_t*)((t0) + 0x104) = a0;                            // 0x0056f890: sw $a0, 0x104($t0)
    *(uint8_t*)((t0) + 0x124) = v1;                             // 0x0056f894: sb $v1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f898: lb $v1, 0x3c($a3)
    goto label_0x56f94c;                                        // 0x0056f89c: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f8a0: sb $v1, 0x125($t0)
label_0x56f8a4:
    v1 = 6;                                                     // 0x0056f8a4: addiu $v1, $zero, 6
    *(uint32_t*)((t0) + 0x104) = v1;                            // 0x0056f8a8: sw $v1, 0x104($t0)
    *(uint8_t*)((t0) + 0x124) = a1;                             // 0x0056f8ac: sb $a1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f8b0: lb $v1, 0x3c($a3)
    goto label_0x56f94c;                                        // 0x0056f8b4: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f8b8: sb $v1, 0x125($t0)
label_0x56f8bc:
    a0 = 6;                                                     // 0x0056f8bc: addiu $a0, $zero, 6
    v1 = 1;                                                     // 0x0056f8c0: addiu $v1, $zero, 1
    *(uint32_t*)((t0) + 0x104) = a0;                            // 0x0056f8c4: sw $a0, 0x104($t0)
    *(uint8_t*)((t0) + 0x124) = v1;                             // 0x0056f8c8: sb $v1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f8cc: lb $v1, 0x3c($a3)
    goto label_0x56f94c;                                        // 0x0056f8d0: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f8d4: sb $v1, 0x125($t0)
label_0x56f8d8:
    a0 = 6;                                                     // 0x0056f8d8: addiu $a0, $zero, 6
    v1 = 7;                                                     // 0x0056f8dc: addiu $v1, $zero, 7
    *(uint32_t*)((t0) + 0x104) = a0;                            // 0x0056f8e0: sw $a0, 0x104($t0)
    *(uint8_t*)((t0) + 0x124) = v1;                             // 0x0056f8e4: sb $v1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f8e8: lb $v1, 0x3c($a3)
    goto label_0x56f94c;                                        // 0x0056f8ec: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f8f0: sb $v1, 0x125($t0)
label_0x56f8f4:
    a0 = 6;                                                     // 0x0056f8f4: addiu $a0, $zero, 6
    v1 = 9;                                                     // 0x0056f8f8: addiu $v1, $zero, 9
    *(uint32_t*)((t0) + 0x104) = a0;                            // 0x0056f8fc: sw $a0, 0x104($t0)
    a0 = *(int32_t*)((a3) + 0x10);                              // 0x0056f900: lw $a0, 0x10($a3)
    *(uint32_t*)((t0) + 0x11c) = a0;                            // 0x0056f904: sw $a0, 0x11c($t0)
    *(uint8_t*)((t0) + 0x124) = v1;                             // 0x0056f908: sb $v1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f90c: lb $v1, 0x3c($a3)
    goto label_0x56f94c;                                        // 0x0056f910: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f914: sb $v1, 0x125($t0)
label_0x56f918:
    a0 = 6;                                                     // 0x0056f918: addiu $a0, $zero, 6
    v1 = 0xa;                                                   // 0x0056f91c: addiu $v1, $zero, 0xa
    *(uint32_t*)((t0) + 0x104) = a0;                            // 0x0056f920: sw $a0, 0x104($t0)
    *(uint8_t*)((t0) + 0x124) = v1;                             // 0x0056f924: sb $v1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f928: lb $v1, 0x3c($a3)
    goto label_0x56f94c;                                        // 0x0056f92c: b 0x56f94c
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f930: sb $v1, 0x125($t0)
label_0x56f934:
    a0 = 6;                                                     // 0x0056f934: addiu $a0, $zero, 6
    v1 = 0xb;                                                   // 0x0056f938: addiu $v1, $zero, 0xb
    *(uint32_t*)((t0) + 0x104) = a0;                            // 0x0056f93c: sw $a0, 0x104($t0)
    *(uint8_t*)((t0) + 0x124) = v1;                             // 0x0056f940: sb $v1, 0x124($t0)
    v1 = *(int8_t*)((a3) + 0x3c);                               // 0x0056f944: lb $v1, 0x3c($a3)
    *(uint8_t*)((t0) + 0x125) = v1;                             // 0x0056f948: sb $v1, 0x125($t0)
label_0x56f94c:
    ra = *(int64_t*)(sp);                                       // 0x0056f94c: ld $ra, 0($sp)
    return;                                                     // 0x0056f950: jr $ra
    sp = sp + 0x10;                                             // 0x0056f954: addiu $sp, $sp, 0x10
}