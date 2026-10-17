void func_006d8920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8920: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d8924: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8928: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006d892c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8930: sd $s1, 0x10($sp)
    a0 = s0 + 8;                                                // 0x006d8934: addiu $a0, $s0, 8
    func_006c1ab0();  // 6c1ab0                                 // 0x006d8938: jal 0x6c1ab0
    s1 = *(int32_t*)((s0) + 8);                                 // 0x006d893c: lw $s1, 8($s0)
    v1 = v0;                                                    // 0x006d8940: move $v1, $v0
    if (v1 != 0) goto label_0x6d895c;                           // 0x006d8944: bnez $v1, 0x6d895c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8948: ld $ra, 0x20($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006d894c: lw $v0, 8($s0)
    if (s1 != v0) { *(uint32_t*)((s0) + 0xd0) = s1; goto label_0x6d895c; }  // 0x006d8950: bnel $s1, $v0, 0x6d895c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8954: sw $s1, 0xd0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8958: ld $ra, 0x20($sp)
label_0x6d895c:
    v0 = v1;                                                    // 0x006d895c: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d8960: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d8964: ld $s0, 0($sp)
    return;                                                     // 0x006d8968: jr $ra
    sp = sp + 0x30;                                             // 0x006d896c: addiu $sp, $sp, 0x30
}