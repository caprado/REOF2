void func_00176588() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00176588: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0017658c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00176590: sd $ra, 8($sp)
    func_00169af0();  // 169af0                                 // 0x00176594: jal 0x169af0
    s0 = a0;                                                    // 0x00176598: move $s0, $a0
    a1 = 0xff00 << 16;                                          // 0x0017659c: lui $a1, 0xff00
    a0 = s0;                                                    // 0x001765a0: move $a0, $s0
    if (v0 == 0) goto label_0x1765c0;                           // 0x001765a4: beqz $v0, 0x1765c0
    a1 = 0xff00012a;  // a1 | 0x12a                             // 0x001765a8: ori $a1, $a1, 0x12a
    s0 = *(int64_t*)(sp);                                       // 0x001765ac: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x001765b0: move $a0, $zero
    ra = *(int64_t*)((sp) + 8);                                 // 0x001765b4: ld $ra, 8($sp)
    return func_001698d0();  // Tail call                       // 0x001765b8: j 0x1698d0
    sp = sp + 0x10;                                             // 0x001765bc: addiu $sp, $sp, 0x10
label_0x1765c0:
    func_001752e8();  // 1752e8                                 // 0x001765c0: jal 0x1752e8
    a1 = 0x47;                                                  // 0x001765c4: addiu $a1, $zero, 0x47
    v1 = 1;                                                     // 0x001765c8: addiu $v1, $zero, 1
    if (v0 == v1) goto label_0x1765dc;                          // 0x001765cc: beq $v0, $v1, 0x1765dc
    a0 = s0;                                                    // 0x001765d0: move $a0, $s0
    func_001765f0();  // 1765f0                                 // 0x001765d4: jal 0x1765f0
    /* nop */                                                   // 0x001765d8: nop 
label_0x1765dc:
    v0 = 0;                                                     // 0x001765dc: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x001765e0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001765e4: ld $ra, 8($sp)
    return;                                                     // 0x001765e8: jr $ra
    sp = sp + 0x10;                                             // 0x001765ec: addiu $sp, $sp, 0x10
}