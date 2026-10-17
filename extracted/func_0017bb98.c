void func_0017bb98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017bb98: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017bb9c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017bba0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017bba4: sd $s2, 0x10($sp)
    s2 = a1;                                                    // 0x0017bba8: move $s2, $a1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017bbac: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017bbb0: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0017bbb4: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x0017bbb8: move $s4, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x0017bbbc: sd $s0, 0($sp)
    a0 = s2;                                                    // 0x0017bbc0: move $a0, $s2
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x0017bbc4: sd $ra, 0x28($sp)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0017bbc8: lw $v0, 4($s1)
    if (v0 != 0) goto label_0x17bbe4;                           // 0x0017bbcc: bnez $v0, 0x17bbe4
    s0 = *(int32_t*)(s2);                                       // 0x0017bbd0: lw $s0, 0($s2)
    a1 = 0x23 << 16;                                            // 0x0017bbd4: lui $a1, 0x23
    func_0017cad8();  // 17cad8                                 // 0x0017bbd8: jal 0x17cad8
    a1 = 0x002296b0;  // a1 + -0x6950                           // 0x0017bbdc: addiu $a1, $a1, -0x6950
    *(uint32_t*)((s1) + 4) = v0;                                // 0x0017bbe0: sw $v0, 4($s1)
label_0x17bbe4:
    if (s0 == 0) goto label_0x17bc38;                           // 0x0017bbe4: beqz $s0, 0x17bc38
    a0 = s1;                                                    // 0x0017bbe8: move $a0, $s1
    v0 = ((unsigned)s0 < (unsigned)3) ? 1 : 0;                  // 0x0017bbec: sltiu $v0, $s0, 3
    if (v0 != 0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17bc3c; }  // 0x0017bbf0: bnezl $v0, 0x17bc3c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017bbf4: ld $s1, 8($sp)
    v0 = 3;                                                     // 0x0017bbf8: addiu $v0, $zero, 3
    if (s0 != v0) { s1 = *(int64_t*)((sp) + 8); goto label_0x17bc3c; }  // 0x0017bbfc: bnel $s0, $v0, 0x17bc3c
    /* (delay slot executed only when the branch above is taken) */  // 0x0017bc00: ld $s1, 8($sp)
    a0 = s1;                                                    // 0x0017bc04: move $a0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017bc08: ld $s1, 8($sp)
    a1 = s2;                                                    // 0x0017bc0c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017bc10: ld $s2, 0x10($sp)
    a2 = s3;                                                    // 0x0017bc14: move $a2, $s3
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017bc18: ld $s3, 0x18($sp)
    a3 = s4;                                                    // 0x0017bc1c: move $a3, $s4
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017bc20: ld $s4, 0x20($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017bc24: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0017bc28: ld $ra, 0x28($sp)
    return func_0017bc68();  // Tail call                       // 0x0017bc2c: j 0x17bc68
    sp = sp + 0x30;                                             // 0x0017bc30: addiu $sp, $sp, 0x30
    /* nop */                                                   // 0x0017bc34: nop 
label_0x17bc38:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017bc38: ld $s1, 8($sp)
label_0x17bc3c:
    a1 = s2;                                                    // 0x0017bc3c: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017bc40: ld $s2, 0x10($sp)
    a2 = 0x23 << 16;                                            // 0x0017bc44: lui $a2, 0x23
    s0 = *(int64_t*)(sp);                                       // 0x0017bc48: ld $s0, 0($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017bc4c: ld $s3, 0x18($sp)
    a2 = 0x00229870;  // a2 + -0x6790                           // 0x0017bc50: addiu $a2, $a2, -0x6790
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0017bc54: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x0017bc58: ld $ra, 0x28($sp)
    return func_0017ce88();  // Tail call                       // 0x0017bc5c: j 0x17ce88
    sp = sp + 0x30;                                             // 0x0017bc60: addiu $sp, $sp, 0x30
}