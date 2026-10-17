void func_00173be8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00173be8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00173bec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00173bf0: sd $ra, 8($sp)
    func_00169af0();  // 169af0                                 // 0x00173bf4: jal 0x169af0
    s0 = a0;                                                    // 0x00173bf8: move $s0, $a0
    a1 = 0xff00 << 16;                                          // 0x00173bfc: lui $a1, 0xff00
    a0 = s0;                                                    // 0x00173c00: move $a0, $s0
    a2 = 1;                                                     // 0x00173c04: addiu $a2, $zero, 1
    if (v0 == 0) goto label_0x173c28;                           // 0x00173c08: beqz $v0, 0x173c28
    a1 = 0xff000135;  // a1 | 0x135                             // 0x00173c0c: ori $a1, $a1, 0x135
    s0 = *(int64_t*)(sp);                                       // 0x00173c10: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00173c14: move $a0, $zero
    ra = *(int64_t*)((sp) + 8);                                 // 0x00173c18: ld $ra, 8($sp)
    return func_001698d0();  // Tail call                       // 0x00173c1c: j 0x1698d0
    sp = sp + 0x10;                                             // 0x00173c20: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x00173c24: nop 
label_0x173c28:
    func_001679a0();  // 1679a0                                 // 0x00173c28: jal 0x1679a0
    a1 = *(int32_t*)((s0) + 0x1ab4);                            // 0x00173c2c: lw $a1, 0x1ab4($s0)
    v0 = 1;                                                     // 0x00173c30: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x44) = v0;                             // 0x00173c34: sw $v0, 0x44($s0)
    v0 = 0;                                                     // 0x00173c38: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00173c3c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x00173c40: ld $ra, 8($sp)
    return;                                                     // 0x00173c44: jr $ra
    sp = sp + 0x10;                                             // 0x00173c48: addiu $sp, $sp, 0x10
}