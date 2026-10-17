void func_006c6128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c6128: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c612c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c6130: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006c6134: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c6138: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006c613c: move $s0, $a0
    if (s1 == 0) goto label_0x6c628c;                           // 0x006c6140: beqz $s1, 0x6c628c
    v0 = 1;                                                     // 0x006c6144: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006c6148: lw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x6c616c;                           // 0x006c614c: beqz $v0, 0x6c616c
    a1 = s1;                                                    // 0x006c6150: move $a1, $s1
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006c6154: sw $zero, 0xc($s0)
    func_006c5fd8();  // 6c5fd8                                 // 0x006c6158: jal 0x6c5fd8
    a0 = s0;                                                    // 0x006c615c: move $a0, $s0
    v1 = 1;                                                     // 0x006c6160: addiu $v1, $zero, 1
    goto label_0x6c628c;                                        // 0x006c6164: b 0x6c628c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c6168: sw $v1, 0xc($s0)
label_0x6c616c:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006c616c: lw $v1, 4($s0)
    v0 = (v1 < 2) ? 1 : 0;                                      // 0x006c6170: slti $v0, $v1, 2
    if (v0 == 0) { a0 = *(int32_t*)(s0); goto label_0x6c6208; } // 0x006c6174: beqzl $v0, 0x6c6208
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6178: lw $a0, 0($s0)
    if (v1 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c61d0; } // 0x006c617c: bnezl $v1, 0x6c61d0
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6180: lw $a0, 0($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006c6184: lw $v0, 8($s0)
    if (v0 > 0) goto label_0x6c61a8;                            // 0x006c6188: bgtz $v0, 0x6c61a8
    a0 = s0;                                                    // 0x006c618c: move $a0, $s0
    func_006c4698();  // 6c4698                                 // 0x006c6190: jal 0x6c4698
    a1 = 1;                                                     // 0x006c6194: addiu $a1, $zero, 1
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c61b8; } // 0x006c6198: bnezl $v0, 0x6c61b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c619c: lw $a0, 0($s0)
    goto label_0x6c628c;                                        // 0x006c61a0: b 0x6c628c
    v0 = 0;                                                     // 0x006c61a4: move $v0, $zero
label_0x6c61a8:
    if (s0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6c61b8; } // 0x006c61a8: bnezl $s0, 0x6c61b8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c61ac: lw $a0, 0($s0)
    goto label_0x6c628c;                                        // 0x006c61b0: b 0x6c628c
    v0 = 0;                                                     // 0x006c61b4: move $v0, $zero
label_0x6c61b8:
    v1 = 1;                                                     // 0x006c61b8: addiu $v1, $zero, 1
    v0 = 1;                                                     // 0x006c61bc: addiu $v0, $zero, 1
    *(uint64_t*)(a0) = s1;                                      // 0x006c61c0: sd $s1, 0($a0)
    *(uint32_t*)((s0) + 4) = v1;                                // 0x006c61c4: sw $v1, 4($s0)
    goto label_0x6c628c;                                        // 0x006c61c8: b 0x6c628c
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c61cc: sw $v1, 0xc($s0)
label_0x6c61d0:
    v1 = *(int64_t*)(a0);                                       // 0x006c61d0: ld $v1, 0($a0)
    if (v1 != s1) goto label_0x6c61e4;                          // 0x006c61d4: bne $v1, $s1, 0x6c61e4
    v0 = ((unsigned)s1 < (unsigned)v1) ? 1 : 0;                 // 0x006c61d8: sltu $v0, $s1, $v1
    goto label_0x6c6288;                                        // 0x006c61dc: b 0x6c6288
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006c61e0: sw $zero, 4($s0)
label_0x6c61e4:
    if (v0 == 0) goto label_0x6c61f4;                           // 0x006c61e4: beqz $v0, 0x6c61f4
    v0 = v1 - s1;  // 64-bit                                    // 0x006c61e8: dsubu $v0, $v1, $s1
    goto label_0x6c6288;                                        // 0x006c61ec: b 0x6c6288
    *(uint64_t*)(a0) = v0;                                      // 0x006c61f0: sd $v0, 0($a0)
label_0x6c61f4:
    v0 = 1;                                                     // 0x006c61f4: addiu $v0, $zero, 1
    v1 = s1 - v1;  // 64-bit                                    // 0x006c61f8: dsubu $v1, $s1, $v1
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006c61fc: sw $v0, 0xc($s0)
    goto label_0x6c628c;                                        // 0x006c6200: b 0x6c628c
    *(uint64_t*)(a0) = v1;                                      // 0x006c6204: sd $v1, 0($a0)
label_0x6c6208:
    v1 = *(int64_t*)(a0);                                       // 0x006c6208: ld $v1, 0($a0)
    v0 = ((unsigned)v1 < (unsigned)s1) ? 1 : 0;                 // 0x006c620c: sltu $v0, $v1, $s1
    if (v0 != 0) goto label_0x6c6228;                           // 0x006c6210: bnez $v0, 0x6c6228
    a1 = 0;                                                     // 0x006c6214: move $a1, $zero
    v0 = v1 - s1;  // 64-bit                                    // 0x006c6218: dsubu $v0, $v1, $s1
    a2 = 0;                                                     // 0x006c621c: move $a2, $zero
    goto label_0x6c6264;                                        // 0x006c6220: b 0x6c6264
    *(uint64_t*)(a0) = v0;                                      // 0x006c6224: sd $v0, 0($a0)
label_0x6c6228:
    a2 = 0;                                                     // 0x006c6228: move $a2, $zero
label_0x6c622c:
    v0 = a2 + a0;                                               // 0x006c622c: addu $v0, $a2, $a0
    a1 = a1 + 1;                                                // 0x006c6230: addiu $a1, $a1, 1
    v1 = *(int64_t*)(v0);                                       // 0x006c6234: ld $v1, 0($v0)
    a2 = a1 << 3;                                               // 0x006c6238: sll $a2, $a1, 3
    v1 = v1 - s1;  // 64-bit                                    // 0x006c623c: dsubu $v1, $v1, $s1
    *(uint64_t*)(v0) = v1;                                      // 0x006c6240: sd $v1, 0($v0)
    v0 = *(int32_t*)(s0);                                       // 0x006c6244: lw $v0, 0($s0)
    a0 = v0;                                                    // 0x006c6248: move $a0, $v0
    v1 = a2 + a0;                                               // 0x006c624c: addu $v1, $a2, $a0
    v0 = *(int64_t*)(v1);                                       // 0x006c6250: ld $v0, 0($v1)
    if (v0 == 0) goto label_0x6c622c;                           // 0x006c6254: beqz $v0, 0x6c622c
    s1 = 1;                                                     // 0x006c6258: addiu $s1, $zero, 1
    v0 = v0 + -1;                                               // 0x006c625c: daddiu $v0, $v0, -1
    *(uint64_t*)(v1) = v0;                                      // 0x006c6260: sd $v0, 0($v1)
label_0x6c6264:
    v0 = *(int32_t*)(s0);                                       // 0x006c6264: lw $v0, 0($s0)
    v0 = a2 + v0;                                               // 0x006c6268: addu $v0, $a2, $v0
    v1 = *(int64_t*)(v0);                                       // 0x006c626c: ld $v1, 0($v0)
    if (v1 != 0) goto label_0x6c628c;                           // 0x006c6270: bnez $v1, 0x6c628c
    v0 = 1;                                                     // 0x006c6274: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c6278: lw $v0, 4($s0)
    v0 = v0 + -1;                                               // 0x006c627c: addiu $v0, $v0, -1
    if (a1 == v0) { *(uint32_t*)((s0) + 4) = a1; goto label_0x6c6288; }  // 0x006c6280: beql $a1, $v0, 0x6c6288
    /* (delay slot executed only when the branch above is taken) */  // 0x006c6284: sw $a1, 4($s0)
label_0x6c6288:
    v0 = 1;                                                     // 0x006c6288: addiu $v0, $zero, 1
label_0x6c628c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c628c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c6290: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c6294: ld $s0, 0($sp)
    return;                                                     // 0x006c6298: jr $ra
    sp = sp + 0x30;                                             // 0x006c629c: addiu $sp, $sp, 0x30
}