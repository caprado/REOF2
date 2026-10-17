void func_001663e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x001663e0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x001663e4: sd $s0, 0x20($sp)
    s0 = a2;                                                    // 0x001663e8: move $s0, $a2
    *(uint64_t*)((sp) + 0x28) = s1;                             // 0x001663ec: sd $s1, 0x28($sp)
    s1 = s0 + 8;                                                // 0x001663f0: addiu $s1, $s0, 8
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x001663f4: sd $s2, 0x30($sp)
    s2 = a1;                                                    // 0x001663f8: move $s2, $a1
    *(uint64_t*)((sp) + 0x38) = s3;                             // 0x001663fc: sd $s3, 0x38($sp)
    s3 = a0;                                                    // 0x00166400: move $s3, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00166404: sd $s4, 0x40($sp)
    a1 = s1;                                                    // 0x00166408: move $a1, $s1
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0016640c: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x00166410: move $a0, $sp
    func_00166540();  // 166540                                 // 0x00166414: jal 0x166540
    a2 = *(int32_t*)((s0) + 4);                                 // 0x00166418: lw $a2, 4($s0)
    v1 = *(int32_t*)(s1);                                       // 0x0016641c: lw $v1, 0($s1)
    v0 = *(int32_t*)((s0) + 0x28);                              // 0x00166420: lw $v0, 0x28($s0)
    a1 = sp;                                                    // 0x00166424: move $a1, $sp
    a3 = 0;                                                     // 0x00166428: move $a3, $zero
    a0 = s2;                                                    // 0x0016642c: move $a0, $s2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00166430: div $zero, $v1, $v0
    a2 = s1;                                                    // 0x00166434: move $a2, $s1
    if (v0 == 0) { /* break (trap) */ goto label_0x166440; }    // 0x00166438: beqzl $v0, 0x166440
    /* (delay slot executed only when the branch above is taken) */  // 0x0016643c: break 0, 7
label_0x166440:
    t0 = hi;                                                    // 0x00166440: mfhi $t0
    func_00166580();  // 166580                                 // 0x00166444: jal 0x166580
    /* nop */                                                   // 0x00166448: nop 
    a0 = s2;                                                    // 0x0016644c: move $a0, $s2
    a1 = sp;                                                    // 0x00166450: move $a1, $sp
    a2 = s1;                                                    // 0x00166454: move $a2, $s1
    a3 = 1;                                                     // 0x00166458: addiu $a3, $zero, 1
    t0 = 0x800;                                                 // 0x0016645c: addiu $t0, $zero, 0x800
    func_00166580();  // 166580                                 // 0x00166460: jal 0x166580
    s0 = v0;                                                    // 0x00166464: move $s0, $v0
    a1 = sp;                                                    // 0x00166468: move $a1, $sp
    a0 = s2;                                                    // 0x0016646c: move $a0, $s2
    a2 = s1;                                                    // 0x00166470: move $a2, $s1
    a3 = 2;                                                     // 0x00166474: addiu $a3, $zero, 2
    t0 = 0;                                                     // 0x00166478: move $t0, $zero
    func_00166580();  // 166580                                 // 0x0016647c: jal 0x166580
    s4 = v0;                                                    // 0x00166480: move $s4, $v0
    a1 = 0xff00 << 16;                                          // 0x00166484: lui $a1, 0xff00
    if (s0 != 0) goto label_0x1664a0;                           // 0x00166488: bnez $s0, 0x1664a0
    a0 = s3;                                                    // 0x0016648c: move $a0, $s3
    if (s4 != 0) goto label_0x1664a0;                           // 0x00166490: bnez $s4, 0x1664a0
    /* nop */                                                   // 0x00166494: nop 
    if (v0 == 0) goto label_0x1664b0;                           // 0x00166498: beqz $v0, 0x1664b0
    a2 = sp;                                                    // 0x0016649c: move $a2, $sp
label_0x1664a0:
    func_001698d0();  // 1698d0                                 // 0x001664a0: jal 0x1698d0
    a1 = 0xff00040a;  // a1 | 0x40a                             // 0x001664a4: ori $a1, $a1, 0x40a
    goto label_0x166520;                                        // 0x001664a8: b 0x166520
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x001664ac: ld $s0, 0x20($sp)
label_0x1664b0:
    t0 = 3;                                                     // 0x001664b0: addiu $t0, $zero, 3
    a3 = s1;                                                    // 0x001664b4: move $a3, $s1
    a0 = s3;                                                    // 0x001664b8: move $a0, $s3
    func_00166748();  // 166748                                 // 0x001664bc: jal 0x166748
    a1 = s2;                                                    // 0x001664c0: move $a1, $s2
    a0 = s2;                                                    // 0x001664c4: move $a0, $s2
    a1 = sp;                                                    // 0x001664c8: move $a1, $sp
    a2 = s1;                                                    // 0x001664cc: move $a2, $s1
    func_00166800();  // 166800                                 // 0x001664d0: jal 0x166800
    a3 = 4;                                                     // 0x001664d4: addiu $a3, $zero, 4
    a0 = s3;                                                    // 0x001664d8: move $a0, $s3
    a2 = sp;                                                    // 0x001664dc: move $a2, $sp
    t0 = 5;                                                     // 0x001664e0: addiu $t0, $zero, 5
    a1 = s2;                                                    // 0x001664e4: move $a1, $s2
    func_00166748();  // 166748                                 // 0x001664e8: jal 0x166748
    a3 = s1;                                                    // 0x001664ec: move $a3, $s1
    a0 = s2;                                                    // 0x001664f0: move $a0, $s2
    a1 = sp;                                                    // 0x001664f4: move $a1, $sp
    a2 = s1;                                                    // 0x001664f8: move $a2, $s1
    func_00166800();  // 166800                                 // 0x001664fc: jal 0x166800
    a3 = 6;                                                     // 0x00166500: addiu $a3, $zero, 6
    a0 = s2;                                                    // 0x00166504: move $a0, $s2
    a1 = sp;                                                    // 0x00166508: move $a1, $sp
    a2 = s1;                                                    // 0x0016650c: move $a2, $s1
    func_00166928();  // 166928                                 // 0x00166510: jal 0x166928
    a3 = 7;                                                     // 0x00166514: addiu $a3, $zero, 7
    v0 = 0;                                                     // 0x00166518: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x0016651c: ld $s0, 0x20($sp)
label_0x166520:
    s1 = *(int64_t*)((sp) + 0x28);                              // 0x00166520: ld $s1, 0x28($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00166524: ld $s2, 0x30($sp)
    s3 = *(int64_t*)((sp) + 0x38);                              // 0x00166528: ld $s3, 0x38($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x0016652c: ld $s4, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00166530: ld $ra, 0x48($sp)
    return;                                                     // 0x00166534: jr $ra
    sp = sp + 0x50;                                             // 0x00166538: addiu $sp, $sp, 0x50
}