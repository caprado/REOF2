void func_006ce0b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x006ce0b8: addiu $sp, $sp, -0xa0
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006ce0bc: sd $s4, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006ce0c0: sd $s3, 0x70($sp)
    s4 = 4;                                                     // 0x006ce0c4: addiu $s4, $zero, 4
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006ce0c8: sd $s2, 0x60($sp)
    s3 = a1;                                                    // 0x006ce0cc: move $s3, $a1
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x006ce0d0: sd $ra, 0x90($sp)
    s2 = a0;                                                    // 0x006ce0d4: move $s2, $a0
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006ce0d8: sd $s1, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006ce0dc: sd $s0, 0x40($sp)
    v1 = *(int32_t*)(s3);                                       // 0x006ce0e0: lw $v1, 0($s3)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x006ce0e4: sd $a2, 0x30($sp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x006ce0e8: sw $zero, 0x38($sp)
    *(uint32_t*)((sp) + 0x28) = s3;                             // 0x006ce0ec: sw $s3, 0x28($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x006ce0f0: sw $v1, 0x24($sp)
    if (s2 == 0) goto label_0x6ce108;                           // 0x006ce0f4: beqz $s2, 0x6ce108
    *(uint32_t*)((sp) + 8) = s4;                                // 0x006ce0f8: sw $s4, 8($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006ce0fc: lw $v0, 0($s2)
    if (v0 != 0) goto label_0x6ce128;                           // 0x006ce100: bnez $v0, 0x6ce128
    s0 = v0;                                                    // 0x006ce104: move $s0, $v0
label_0x6ce108:
    func_006d1be0();  // 6d1be0                                 // 0x006ce108: jal 0x6d1be0
    /* nop */                                                   // 0x006ce10c: nop 
    s0 = v0;                                                    // 0x006ce110: move $s0, $v0
    if (s0 != 0) { v1 = *(int32_t*)(s3); goto label_0x6ce128; } // 0x006ce114: bnezl $s0, 0x6ce128
    /* (delay slot executed only when the branch above is taken) */  // 0x006ce118: lw $v1, 0($s3)
    v0 = 0x25;                                                  // 0x006ce11c: addiu $v0, $zero, 0x25
    goto label_0x6ce2bc;                                        // 0x006ce120: b 0x6ce2bc
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce124: sw $v0, 0x2c($sp)
label_0x6ce128:
    v0 = *(int64_t*)((sp) + 0x30);                              // 0x006ce128: ld $v0, 0x30($sp)
    if (v0 == 0) goto label_0x6ce144;                           // 0x006ce12c: beqz $v0, 0x6ce144
    *(uint32_t*)(sp) = v1;                                      // 0x006ce130: sw $v1, 0($sp)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ce134: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ce138: dsra32 $v0, $v0, 0
    goto label_0x6ce148;                                        // 0x006ce13c: b 0x6ce148
    v0 = v1 + v0;                                               // 0x006ce140: addu $v0, $v1, $v0
label_0x6ce144:
    v0 = 0;                                                     // 0x006ce144: move $v0, $zero
label_0x6ce148:
    *(uint32_t*)((sp) + 0x20) = v0;                             // 0x006ce148: sw $v0, 0x20($sp)
    a0 = sp;                                                    // 0x006ce14c: move $a0, $sp
    func_006bf520();  // 6bf520                                 // 0x006ce150: jal 0x6bf520
    a1 = sp + 0x30;                                             // 0x006ce154: addiu $a1, $sp, 0x30
    if (v0 != 0) goto label_0x6ce16c;                           // 0x006ce158: bnez $v0, 0x6ce16c
    v0 = *(int32_t*)(sp);                                       // 0x006ce15c: lw $v0, 0($sp)
    v0 = 0x28;                                                  // 0x006ce160: addiu $v0, $zero, 0x28
    goto label_0x6ce2bc;                                        // 0x006ce164: b 0x6ce2bc
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce168: sw $v0, 0x2c($sp)
label_0x6ce16c:
    s1 = sp + 0x38;                                             // 0x006ce16c: addiu $s1, $sp, 0x38
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce170: ld $a2, 0x18($sp)
    a0 = s1;                                                    // 0x006ce174: move $a0, $s1
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce178: sw $v0, 0x24($sp)
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce17c: jal 0x6bdfe0
    a1 = sp;                                                    // 0x006ce180: move $a1, $sp
    if (v0 != 0) goto label_0x6ce198;                           // 0x006ce184: bnez $v0, 0x6ce198
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce188: lw $a0, 0x24($sp)
    v0 = 0x29;                                                  // 0x006ce18c: addiu $v0, $zero, 0x29
    goto label_0x6ce2bc;                                        // 0x006ce190: b 0x6ce2bc
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce194: sw $v0, 0x2c($sp)
label_0x6ce198:
    v1 = *(int32_t*)(sp);                                       // 0x006ce198: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce19c: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce1a0: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce1a4: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce1a8: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce1ac: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce1b0: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce1b4: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce1b8: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x006ce1bc: lw $a2, 0xc($s0)
    if (v0 == 0) goto label_0x6ce2b8;                           // 0x006ce1c0: beqz $v0, 0x6ce2b8
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006ce1c4: sw $v0, 0xc($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce1c8: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce1cc: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce1d0: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce1d4: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce1d8: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce1dc: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce1f4;                           // 0x006ce1e0: bnez $v0, 0x6ce1f4
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce1e4: lw $a0, 0x24($sp)
    v0 = 0x2b;                                                  // 0x006ce1e8: addiu $v0, $zero, 0x2b
    goto label_0x6ce2bc;                                        // 0x006ce1ec: b 0x6ce2bc
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce1f0: sw $v0, 0x2c($sp)
label_0x6ce1f4:
    v1 = *(int32_t*)(sp);                                       // 0x006ce1f4: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce1f8: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce1fc: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce200: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce204: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce208: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce20c: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce210: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce214: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x10);                              // 0x006ce218: lw $a2, 0x10($s0)
    if (v0 == 0) goto label_0x6ce2b8;                           // 0x006ce21c: beqz $v0, 0x6ce2b8
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006ce220: sw $v0, 0x10($s0)
    v0 = *(int32_t*)(sp);                                       // 0x006ce224: lw $v0, 0($sp)
    a0 = s1;                                                    // 0x006ce228: move $a0, $s1
    a2 = *(int64_t*)((sp) + 0x18);                              // 0x006ce22c: ld $a2, 0x18($sp)
    a1 = sp;                                                    // 0x006ce230: move $a1, $sp
    func_006bdfe0();  // 6bdfe0                                 // 0x006ce234: jal 0x6bdfe0
    *(uint32_t*)((sp) + 0x24) = v0;                             // 0x006ce238: sw $v0, 0x24($sp)
    if (v0 != 0) goto label_0x6ce250;                           // 0x006ce23c: bnez $v0, 0x6ce250
    a0 = *(int32_t*)((sp) + 0x24);                              // 0x006ce240: lw $a0, 0x24($sp)
    v0 = 0x2d;                                                  // 0x006ce244: addiu $v0, $zero, 0x2d
    goto label_0x6ce2bc;                                        // 0x006ce248: b 0x6ce2bc
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce24c: sw $v0, 0x2c($sp)
label_0x6ce250:
    v1 = *(int32_t*)(sp);                                       // 0x006ce250: lw $v1, 0($sp)
    v0 = *(int64_t*)((sp) + 0x18);                              // 0x006ce254: ld $v0, 0x18($sp)
    v1 = v1 - a0;                                               // 0x006ce258: subu $v1, $v1, $a0
    a2 = *(int32_t*)((sp) + 0x38);                              // 0x006ce25c: lw $a2, 0x38($sp)
    v0 = v0 - v1;  // 64-bit                                    // 0x006ce260: dsubu $v0, $v0, $v1
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x006ce264: sd $v0, 0x18($sp)
    a1 = *(int32_t*)(a2);                                       // 0x006ce268: lw $a1, 0($a2)
    a0 = *(int32_t*)((a2) + 8);                                 // 0x006ce26c: lw $a0, 8($a2)
    func_006c4960();  // 6c4960                                 // 0x006ce270: jal 0x6c4960
    a2 = *(int32_t*)((s0) + 0x14);                              // 0x006ce274: lw $a2, 0x14($s0)
    if (v0 == 0) goto label_0x6ce2b8;                           // 0x006ce278: beqz $v0, 0x6ce2b8
    *(uint32_t*)((s0) + 0x14) = v0;                             // 0x006ce27c: sw $v0, 0x14($s0)
    func_006bf760();  // 6bf760                                 // 0x006ce280: jal 0x6bf760
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce284: lw $a0, 0x38($sp)
    func_006bf4a0();  // 6bf4a0                                 // 0x006ce288: jal 0x6bf4a0
    a0 = sp;                                                    // 0x006ce28c: move $a0, $sp
    if (v0 != 0) goto label_0x6ce2a4;                           // 0x006ce290: bnez $v0, 0x6ce2a4
    v0 = *(int32_t*)(sp);                                       // 0x006ce294: lw $v0, 0($sp)
    v0 = 0x32;                                                  // 0x006ce298: addiu $v0, $zero, 0x32
    goto label_0x6ce2bc;                                        // 0x006ce29c: b 0x6ce2bc
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006ce2a0: sw $v0, 0x2c($sp)
label_0x6ce2a4:
    if (s2 == 0) goto label_0x6ce2b0;                           // 0x006ce2a4: beqz $s2, 0x6ce2b0
    *(uint32_t*)(s3) = v0;                                      // 0x006ce2a8: sw $v0, 0($s3)
    *(uint32_t*)(s2) = s0;                                      // 0x006ce2ac: sw $s0, 0($s2)
label_0x6ce2b0:
    goto label_0x6ce310;                                        // 0x006ce2b0: b 0x6ce310
    v0 = s0;                                                    // 0x006ce2b4: move $v0, $s0
label_0x6ce2b8:
    s4 = 0x803;                                                 // 0x006ce2b8: addiu $s4, $zero, 0x803
label_0x6ce2bc:
    a2 = s4;                                                    // 0x006ce2bc: move $a2, $s4
    a0 = 0xd;                                                   // 0x006ce2c0: addiu $a0, $zero, 0xd
    a1 = 0x89;                                                  // 0x006ce2c4: addiu $a1, $zero, 0x89
    a3 = 0;                                                     // 0x006ce2c8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ce2cc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ce2d0: move $t0, $zero
    if (s0 == 0) goto label_0x6ce2fc;                           // 0x006ce2d4: beqz $s0, 0x6ce2fc
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce2d8: lw $a0, 0x38($sp)
    if (s2 == 0) goto label_0x6ce2f0;                           // 0x006ce2dc: beqz $s2, 0x6ce2f0
    /* nop */                                                   // 0x006ce2e0: nop 
    v0 = *(int32_t*)(s2);                                       // 0x006ce2e4: lw $v0, 0($s2)
    if (v0 == s0) goto label_0x6ce2fc;                          // 0x006ce2e8: beq $v0, $s0, 0x6ce2fc
    /* nop */                                                   // 0x006ce2ec: nop 
label_0x6ce2f0:
    func_006d1e60();  // 6d1e60                                 // 0x006ce2f0: jal 0x6d1e60
    a0 = s0;                                                    // 0x006ce2f4: move $a0, $s0
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x006ce2f8: lw $a0, 0x38($sp)
label_0x6ce2fc:
    if (a0 == 0) goto label_0x6ce310;                           // 0x006ce2fc: beqz $a0, 0x6ce310
    v0 = 0;                                                     // 0x006ce300: move $v0, $zero
    func_006bf760();  // 6bf760                                 // 0x006ce304: jal 0x6bf760
    /* nop */                                                   // 0x006ce308: nop 
    v0 = 0;                                                     // 0x006ce30c: move $v0, $zero
label_0x6ce310:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x006ce310: ld $ra, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006ce314: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006ce318: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006ce31c: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006ce320: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006ce324: ld $s0, 0x40($sp)
    return;                                                     // 0x006ce328: jr $ra
    sp = sp + 0xa0;                                             // 0x006ce32c: addiu $sp, $sp, 0xa0
}