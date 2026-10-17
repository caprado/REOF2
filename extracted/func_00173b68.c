void func_00173b68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00173b68: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00173b6c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x00173b70: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00173b74: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x00173b78: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00173b7c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00173b80: sd $ra, 0x18($sp)
    func_00169af0();  // 169af0                                 // 0x00173b84: jal 0x169af0
    s2 = a2;                                                    // 0x00173b88: move $s2, $a2
    a1 = 0xff00 << 16;                                          // 0x00173b8c: lui $a1, 0xff00
    a0 = s1;                                                    // 0x00173b90: move $a0, $s1
    a3 = s0;                                                    // 0x00173b94: move $a3, $s0
    t0 = s2;                                                    // 0x00173b98: move $t0, $s2
    a1 = 0xff000135;  // a1 | 0x135                             // 0x00173b9c: ori $a1, $a1, 0x135
    if (v0 == 0) goto label_0x173bc8;                           // 0x00173ba0: beqz $v0, 0x173bc8
    a2 = 0xa;                                                   // 0x00173ba4: addiu $a2, $zero, 0xa
    s0 = *(int64_t*)(sp);                                       // 0x00173ba8: ld $s0, 0($sp)
    a0 = 0;                                                     // 0x00173bac: move $a0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173bb0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00173bb4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173bb8: ld $ra, 0x18($sp)
    return func_001698d0();  // Tail call                       // 0x00173bbc: j 0x1698d0
    sp = sp + 0x20;                                             // 0x00173bc0: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x00173bc4: nop 
label_0x173bc8:
    s0 = *(int64_t*)(sp);                                       // 0x00173bc8: ld $s0, 0($sp)
    a1 = 0;                                                     // 0x00173bcc: move $a1, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00173bd0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00173bd4: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00173bd8: ld $ra, 0x18($sp)
    return func_001778a0();  // Tail call                       // 0x00173bdc: j 0x1778a0
    sp = sp + 0x20;                                             // 0x00173be0: addiu $sp, $sp, 0x20
}