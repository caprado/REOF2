void func_006fc590() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006fc590: addiu $sp, $sp, -0x70
    v0 = 1;                                                     // 0x006fc594: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006fc598: sd $ra, 0x60($sp)
    if (a1 != v0) goto label_0x6fc5b8;                          // 0x006fc59c: bne $a1, $v0, 0x6fc5b8
    *(uint32_t*)(sp) = a1;                                      // 0x006fc5a0: sw $a1, 0($sp)
    v0 = sp + 0x10;                                             // 0x006fc5a4: addiu $v0, $sp, 0x10
    v1 = sp + 0x30;                                             // 0x006fc5a8: addiu $v1, $sp, 0x30
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006fc5ac: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 0x14) = v1;                             // 0x006fc5b0: sw $v1, 0x14($sp)
    *(uint32_t*)((sp) + 0x44) = a2;                             // 0x006fc5b4: sw $a2, 0x44($sp)
label_0x6fc5b8:
    func_006d5aa0();  // 6d5aa0                                 // 0x006fc5b8: jal 0x6d5aa0
    a1 = sp;                                                    // 0x006fc5bc: move $a1, $sp
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006fc5c0: ld $ra, 0x60($sp)
    return;                                                     // 0x006fc5c4: jr $ra
    sp = sp + 0x70;                                             // 0x006fc5c8: addiu $sp, $sp, 0x70
}