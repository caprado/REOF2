void func_001784a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001784a8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x001784ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001784b0: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001784b4: move $s1, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x001784b8: sd $s3, 0x18($sp)
    s3 = t0;                                                    // 0x001784bc: move $s3, $t0
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x001784c0: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x001784c4: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x001784c8: sd $s5, 0x28($sp)
    s5 = a3;                                                    // 0x001784cc: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x001784d0: sd $s6, 0x30($sp)
    s6 = a1;                                                    // 0x001784d4: move $s6, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x001784d8: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x001784dc: sd $ra, 0x38($sp)
    func_00169af0();  // 169af0                                 // 0x001784e0: jal 0x169af0
    s0 = s1 + 0x1cc0;                                           // 0x001784e4: addiu $s0, $s1, 0x1cc0
    a1 = 0xff00 << 16;                                          // 0x001784e8: lui $a1, 0xff00
    a0 = 0;                                                     // 0x001784ec: move $a0, $zero
    a1 = 0xff000192;  // a1 | 0x192                             // 0x001784f0: ori $a1, $a1, 0x192
    if (v0 == 0) goto label_0x178528;                           // 0x001784f4: beqz $v0, 0x178528
    v1 = 8;                                                     // 0x001784f8: addiu $v1, $zero, 8
    s0 = *(int64_t*)(sp);                                       // 0x001784fc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178500: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00178504: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00178508: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017850c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00178510: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00178514: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00178518: ld $ra, 0x38($sp)
    return func_001698d0();  // Tail call                       // 0x0017851c: j 0x1698d0
    sp = sp + 0x40;                                             // 0x00178520: addiu $sp, $sp, 0x40
    /* nop */                                                   // 0x00178524: nop 
label_0x178528:
    s2 = *(int32_t*)((s0) + 0x10);                              // 0x00178528: lw $s2, 0x10($s0)
    if (s2 != v1) goto label_0x178568;                          // 0x0017852c: bne $s2, $v1, 0x178568
    v0 = *(int32_t*)((s0) + 8);                                 // 0x00178530: lw $v0, 8($s0)
    a0 = s1;                                                    // 0x00178534: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00178538: ld $s1, 8($sp)
    a1 = 0xff00 << 16;                                          // 0x0017853c: lui $a1, 0xff00
    s0 = *(int64_t*)(sp);                                       // 0x00178540: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00178544: ld $s2, 0x10($sp)
    a1 = 0xff000602;  // a1 | 0x602                             // 0x00178548: ori $a1, $a1, 0x602
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017854c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x00178550: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x00178554: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x00178558: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0017855c: ld $ra, 0x38($sp)
    return func_001698d0();  // Tail call                       // 0x00178560: j 0x1698d0
    sp = sp + 0x40;                                             // 0x00178564: addiu $sp, $sp, 0x40
label_0x178568:
    s0 = s6 << 4;                                               // 0x00178568: sll $s0, $s6, 4
    t0 = s3;                                                    // 0x0017856c: move $t0, $s3
    s0 = v0 + s0;                                               // 0x00178570: addu $s0, $v0, $s0
    a1 = s4;                                                    // 0x00178574: move $a1, $s4
    s0 = s0 + 4;                                                // 0x00178578: addiu $s0, $s0, 4
    a3 = s5;                                                    // 0x0017857c: move $a3, $s5
    a0 = s0;                                                    // 0x00178580: move $a0, $s0
    func_00178920();  // 178920                                 // 0x00178584: jal 0x178920
    a2 = 0;                                                     // 0x00178588: move $a2, $zero
    a0 = s1;                                                    // 0x0017858c: move $a0, $s1
    a1 = s2;                                                    // 0x00178590: move $a1, $s2
    a2 = s6;                                                    // 0x00178594: move $a2, $s6
    func_00166bd8();  // 166bd8                                 // 0x00178598: jal 0x166bd8
    a3 = s0;                                                    // 0x0017859c: move $a3, $s0
    v0 = 0;                                                     // 0x001785a0: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001785a4: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001785a8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x001785ac: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x001785b0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x001785b4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x001785b8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x001785bc: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x001785c0: ld $ra, 0x38($sp)
    return;                                                     // 0x001785c4: jr $ra
    sp = sp + 0x40;                                             // 0x001785c8: addiu $sp, $sp, 0x40
}