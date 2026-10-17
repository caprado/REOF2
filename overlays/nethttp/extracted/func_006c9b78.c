void func_006c9b78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c9b78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006c9b7c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c9b80: sd $ra, 0x10($sp)
    func_006ca3e0();  // 6ca3e0                                 // 0x006c9b84: jal 0x6ca3e0
    s0 = a0;                                                    // 0x006c9b88: move $s0, $a0
    if (v0 != 0) goto label_0x6c9b9c;                           // 0x006c9b8c: bnez $v0, 0x6c9b9c
    v1 = 1;                                                     // 0x006c9b90: addiu $v1, $zero, 1
    goto label_0x6c9bb4;                                        // 0x006c9b94: b 0x6c9bb4
    v0 = 0;                                                     // 0x006c9b98: move $v0, $zero
label_0x6c9b9c:
    a0 = -1;                                                    // 0x006c9b9c: addiu $a0, $zero, -1
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006c9ba0: sw $v0, 0x20($s0)
    *(uint32_t*)((s0) + 0xc) = v1;                              // 0x006c9ba4: sw $v1, 0xc($s0)
    v0 = 1;                                                     // 0x006c9ba8: addiu $v0, $zero, 1
    *(uint32_t*)((s0) + 0x1c) = a0;                             // 0x006c9bac: sw $a0, 0x1c($s0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006c9bb0: sw $v1, 0x10($s0)
label_0x6c9bb4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c9bb4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9bb8: ld $s0, 0($sp)
    return;                                                     // 0x006c9bbc: jr $ra
    sp = sp + 0x20;                                             // 0x006c9bc0: addiu $sp, $sp, 0x20
}