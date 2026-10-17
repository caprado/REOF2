void func_006bb098() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bb098: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006bb09c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006bb0a0: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006bb0a4: move $s0, $a0
    func_006ec220();  // 6ec220                                 // 0x006bb0a8: jal 0x6ec220
    a0 = *(int32_t*)((s0) + 0x170);                             // 0x006bb0ac: lw $a0, 0x170($s0)
    v1 = v0;                                                    // 0x006bb0b0: move $v1, $v0
    if (v1 >= 0) goto label_0x6bb0c4;                           // 0x006bb0b4: bgez $v1, 0x6bb0c4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006bb0b8: ld $ra, 0x10($sp)
    v0 = -0x7d2;                                                // 0x006bb0bc: addiu $v0, $zero, -0x7d2
    *(uint32_t*)((s0) + 0x168) = v0;                            // 0x006bb0c0: sw $v0, 0x168($s0)
label_0x6bb0c4:
    v0 = v1;                                                    // 0x006bb0c4: move $v0, $v1
    s0 = *(int64_t*)(sp);                                       // 0x006bb0c8: ld $s0, 0($sp)
    return;                                                     // 0x006bb0cc: jr $ra
    sp = sp + 0x20;                                             // 0x006bb0d0: addiu $sp, $sp, 0x20
}