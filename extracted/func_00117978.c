void func_00117978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00117978: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0011797c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00117980: sd $s5, 0x50($sp)
    s6 = t2;                                                    // 0x00117984: move $s6, $t2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x00117988: sd $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0011798c: move $s5, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00117990: sd $s3, 0x30($sp)
    s4 = t1;                                                    // 0x00117994: move $s4, $t1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00117998: sd $s2, 0x20($sp)
    s3 = t0;                                                    // 0x0011799c: move $s3, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x001179a0: sd $s1, 0x10($sp)
    s2 = a3;                                                    // 0x001179a4: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x001179a8: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x001179ac: move $s1, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001179b0: sd $ra, 0x70($sp)
    func_0011d320();  // 11d320                                 // 0x001179b4: jal 0x11d320
    s0 = a1;                                                    // 0x001179b8: move $s0, $a1
    *(uint32_t*)((s5) + 0x3c) = 0;                              // 0x001179bc: sw $zero, 0x3c($s5)
    *(uint32_t*)((s5) + 0x38) = 0;                              // 0x001179c0: sw $zero, 0x38($s5)
    *(uint32_t*)(s5) = s0;                                      // 0x001179c4: sw $s0, 0($s5)
    v0 = *(int32_t*)((s6) + 8);                                 // 0x001179c8: lw $v0, 8($s6)
    *(uint32_t*)((s5) + 4) = s1;                                // 0x001179cc: sw $s1, 4($s5)
    *(uint32_t*)((s5) + 8) = s2;                                // 0x001179d0: sw $s2, 8($s5)
    *(uint32_t*)((s5) + 0x10) = s3;                             // 0x001179d4: sw $s3, 0x10($s5)
    *(uint32_t*)((s5) + 0x14) = s4;                             // 0x001179d8: sw $s4, 0x14($s5)
    if (v0 != 0) goto label_0x1179ec;                           // 0x001179dc: bnez $v0, 0x1179ec
    *(uint32_t*)((s5) + 0x40) = s6;                             // 0x001179e0: sw $s6, 0x40($s5)
    goto label_0x117a20;                                        // 0x001179e4: b 0x117a20
    *(uint32_t*)((s6) + 8) = s5;                                // 0x001179e8: sw $s5, 8($s6)
label_0x1179ec:
    a0 = v0;                                                    // 0x001179ec: move $a0, $v0
    v1 = *(int32_t*)((a0) + 0x38);                              // 0x001179f0: lw $v1, 0x38($a0)
    if (v1 == 0) { *(uint32_t*)((a0) + 0x38) = s5; goto label_0x117a20; }  // 0x001179f4: beqzl $v1, 0x117a20
    /* (delay slot executed only when the branch above is taken) */  // 0x001179f8: sw $s5, 0x38($a0)
    /* nop */                                                   // 0x001179fc: nop 
label_0x117a00:
    a0 = v1;                                                    // 0x00117a00: move $a0, $v1
    v0 = *(int32_t*)((a0) + 0x38);                              // 0x00117a04: lw $v0, 0x38($a0)
    v1 = v0;                                                    // 0x00117a08: move $v1, $v0
    /* nop */                                                   // 0x00117a0c: nop 
    /* nop */                                                   // 0x00117a10: nop 
    if (v0 != 0) goto label_0x117a00;                           // 0x00117a14: bnez $v0, 0x117a00
    /* nop */                                                   // 0x00117a18: nop 
    *(uint32_t*)((a0) + 0x38) = s5;                             // 0x00117a1c: sw $s5, 0x38($a0)
label_0x117a20:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x00117a20: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x00117a24: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x00117a28: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00117a2c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00117a30: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00117a34: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00117a38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00117a3c: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x00117a40: j 0x11d378
    sp = sp + 0x80;                                             // 0x00117a44: addiu $sp, $sp, 0x80
}