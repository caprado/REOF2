void func_006ffda0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ffda0: addiu $sp, $sp, -0x80
    v0 = 4;                                                     // 0x006ffda4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ffda8: sd $s2, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ffdac: sd $s1, 0x50($sp)
    s2 = a1;                                                    // 0x006ffdb0: move $s2, $a1
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ffdb4: sd $ra, 0x70($sp)
    s1 = a0;                                                    // 0x006ffdb8: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ffdbc: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s2);                                       // 0x006ffdc0: lw $v1, 0($s2)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ffdc4: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x006ffdc8: sw $v0, 8($sp)
    *(uint32_t*)((sp) + 0x28) = s2;                             // 0x006ffdcc: sw $s2, 0x28($sp)
    if (s1 == 0) goto label_0x6ffde4;                           // 0x006ffdd0: beqz $s1, 0x6ffde4
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ffdd4: sw $v1, 0x24($sp)
    v0 = *(int32_t*)(s1);                                       // 0x006ffdd8: lw $v0, 0($s1)
    if (v0 != 0) goto label_0x6ffe04;                           // 0x006ffddc: bnez $v0, 0x6ffe04
    s0 = v0;                                                    // 0x006ffde0: move $s0, $v0
label_0x6ffde4:
    func_007000d8();  // 7000d8                                 // 0x006ffde4: jal 0x7000d8
    /* nop */                                                   // 0x006ffde8: nop 
    s0 = v0;                                                    // 0x006ffdec: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s2); goto label_0x6ffe04; } // 0x006ffdf0: bnezl $s0, 0x6ffe04
    /* (delay slot executed only when the branch above is taken) */  // 0x006ffdf4: lw $v1, 0($s2)
    v0 = 0xbc;                                                  // 0x006ffdf8: addiu $v0, $zero, 0xbc
    goto label_0x6fff2c;                                        // 0x006ffdfc: b 0x6fff2c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffe00: sw $v0, 0x2c($sp)
label_0x6ffe04:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ffe04: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ffe20;                           // 0x006ffe08: beqz $v0, 0x6ffe20
    *(uint32_t*)(sp) = v1;                                      // 0x006ffe0c: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ffe10: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ffe14: dsra32 $v0, $v0, 0
    goto label_0x6ffe24;                                        // 0x006ffe18: b 0x6ffe24
    v0 = v1 + v0;                                               // 0x006ffe1c: addu $v0, $v1, $v0
label_0x6ffe20:
    v0 = 0;                                                     // 0x006ffe20: move $v0, $zero
label_0x6ffe24:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ffe24: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ffe28: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006ffe2c: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006ffe30: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ffe48;                           // 0x006ffe34: bnez $v0, 0x6ffe48
    v0 = *(int32_t*)(sp);                                       // 0x006ffe38: lw $v0, 0($sp)
    v0 = 0xbf;                                                  // 0x006ffe3c: addiu $v0, $zero, 0xbf
    goto label_0x6fff2c;                                        // 0x006ffe40: b 0x6fff2c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffe44: sw $v0, 0x2c($sp)
label_0x6ffe48:
    a0 = s0;                                                    // 0x006ffe48: move $a0, $s0
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ffe4c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ffe50: move $a1, $sp
    func_006ff800();  // 6ff800                                 // 0x006ffe54: jal 0x6ff800
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ffe58: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ffe70;                           // 0x006ffe5c: bnez $v0, 0x6ffe70
    a2 = *(int32_t*)(sp);                                       // 0x006ffe60: lw $a2, 0($sp)
    v0 = 0xc0;                                                  // 0x006ffe64: addiu $v0, $zero, 0xc0
    goto label_0x6fff2c;                                        // 0x006ffe68: b 0x6fff2c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffe6c: sw $v0, 0x2c($sp)
label_0x6ffe70:
    a0 = s0 + 4;                                                // 0x006ffe70: addiu $a0, $s0, 4
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffe74: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ffe78: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffe7c: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ffe80: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ffe84: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ffe88: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ffe8c: move $a2, $v0
    func_006fe610();  // 6fe610                                 // 0x006ffe90: jal 0x6fe610
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ffe94: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ffeac;                           // 0x006ffe98: bnez $v0, 0x6ffeac
    a2 = *(int32_t*)(sp);                                       // 0x006ffe9c: lw $a2, 0($sp)
    v0 = 0xc1;                                                  // 0x006ffea0: addiu $v0, $zero, 0xc1
    goto label_0x6fff2c;                                        // 0x006ffea4: b 0x6fff2c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffea8: sw $v0, 0x2c($sp)
label_0x6ffeac:
    a0 = s0 + 8;                                                // 0x006ffeac: addiu $a0, $s0, 8
    v1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffeb0: lw $v1, 0x24($sp)
    a1 = sp;                                                    // 0x006ffeb4: move $a1, $sp
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ffeb8: ld $v0, 0x18($sp)
    v1 = a2 - v1;                                               // 0x006ffebc: subu $v1, $a2, $v1
    *(uint32_t*)((sp) + 0x24) = a2;                             // 0x006ffec0: sw $a2, 0x24($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ffec4: dsubu $v0, $v0, $v1
    a2 = v0;                                                    // 0x006ffec8: move $a2, $v0
    func_006bcee0();  // 6bcee0                                 // 0x006ffecc: jal 0x6bcee0
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ffed0: sd $v0, 0x18($sp)
    if (v0 != 0) goto label_0x6ffee8;                           // 0x006ffed4: bnez $v0, 0x6ffee8
    v0 = *(int32_t*)(sp);                                       // 0x006ffed8: lw $v0, 0($sp)
    v0 = 0xc2;                                                  // 0x006ffedc: addiu $v0, $zero, 0xc2
    goto label_0x6fff2c;                                        // 0x006ffee0: b 0x6fff2c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ffee4: sw $v0, 0x2c($sp)
label_0x6ffee8:
    a0 = sp;                                                    // 0x006ffee8: move $a0, $sp
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006ffeec: lw $a1, 0x24($sp)
    v1 = *(int64_t*)((sp) + 0x18);                              // 0x006ffef0: ld $v1, 0x18($sp)
    v0 = v0 - a1;                                               // 0x006ffef4: subu $v0, $v0, $a1
    v1 = v1 - v0;  // 64-bit                                    // 0x006ffef8: dsubu $v1, $v1, $v0
    func_006bf4a0();  // 6bf4a0                                 // 0x006ffefc: jal 0x6bf4a0
    *(uint64_t*)((sp) + 0x18) = v1;                             // 0x006fff00: sd $v1, 0x18($sp)
    if (v0 != 0) goto label_0x6fff18;                           // 0x006fff04: bnez $v0, 0x6fff18
    v0 = *(int32_t*)(sp);                                       // 0x006fff08: lw $v0, 0($sp)
    v0 = 0xc4;                                                  // 0x006fff0c: addiu $v0, $zero, 0xc4
    goto label_0x6fff2c;                                        // 0x006fff10: b 0x6fff2c
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006fff14: sw $v0, 0x2c($sp)
label_0x6fff18:
    if (s1 == 0) goto label_0x6fff24;                           // 0x006fff18: beqz $s1, 0x6fff24
    *(uint32_t*)(s2) = v0;                                      // 0x006fff1c: sw $v0, 0($s2)
    *(uint32_t*)(s1) = s0;                                      // 0x006fff20: sw $s0, 0($s1)
label_0x6fff24:
    goto label_0x6fff7c;                                        // 0x006fff24: b 0x6fff7c
    v0 = s0;                                                    // 0x006fff28: move $v0, $s0
label_0x6fff2c:
    a2 = *(int32_t*)((sp) + 8);                                 // 0x006fff2c: lw $a2, 8($sp)
    a0 = 0xd;                                                   // 0x006fff30: addiu $a0, $zero, 0xd
    a1 = 0xa3;                                                  // 0x006fff34: addiu $a1, $zero, 0xa3
    a3 = 0;                                                     // 0x006fff38: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fff3c: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fff40: move $t0, $zero
    a0 = *(int32_t*)(s2);                                       // 0x006fff44: lw $a0, 0($s2)
    a1 = *(int32_t*)((sp) + 0x24);                              // 0x006fff48: lw $a1, 0x24($sp)
    func_006bf810();  // 6bf810                                 // 0x006fff4c: jal 0x6bf810
    a1 = a1 - a0;                                               // 0x006fff50: subu $a1, $a1, $a0
    if (s0 == 0) goto label_0x6fff7c;                           // 0x006fff54: beqz $s0, 0x6fff7c
    v0 = 0;                                                     // 0x006fff58: move $v0, $zero
    if (s1 == 0) goto label_0x6fff70;                           // 0x006fff5c: beqz $s1, 0x6fff70
    /* nop */                                                   // 0x006fff60: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006fff64: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6fff7c;                          // 0x006fff68: beq $v0, $s0, 0x6fff7c
    v0 = 0;                                                     // 0x006fff6c: move $v0, $zero
label_0x6fff70:
    func_00700250();  // 700250                                 // 0x006fff70: jal 0x700250
    a0 = s0;                                                    // 0x006fff74: move $a0, $s0
    v0 = 0;                                                     // 0x006fff78: move $v0, $zero
label_0x6fff7c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fff7c: ld $ra, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006fff80: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006fff84: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006fff88: ld $s0, 0x40($sp)
    return;                                                     // 0x006fff8c: jr $ra
    sp = sp + 0x80;                                             // 0x006fff90: addiu $sp, $sp, 0x80
}