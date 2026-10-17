void func_006cd108() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cd108: addiu $sp, $sp, -0x10
    v0 = 3;                                                     // 0x006cd10c: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x006cd110: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x14);                              // 0x006cd114: lw $v1, 0x14($a0)
    if (v1 != v0) { v0 = *(int32_t*)((a0) + 0x1c); goto label_0x6cd130; }  // 0x006cd118: bnel $v1, $v0, 0x6cd130
    /* (delay slot executed only when the branch above is taken) */  // 0x006cd11c: lw $v0, 0x1c($a0)
    func_006d58e0();  // 6d58e0                                 // 0x006cd120: jal 0x6d58e0
    a0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cd124: lw $a0, 0x1c($a0)
    goto label_0x6cd13c;                                        // 0x006cd128: b 0x6cd13c
    ra = *(int64_t*)(sp);                                       // 0x006cd12c: ld $ra, 0($sp)
label_0x6cd130:
    func_006d1e00();  // 6d1e00                                 // 0x006cd130: jal 0x6d1e00
    a0 = *(int32_t*)((v0) + 4);                                 // 0x006cd134: lw $a0, 4($v0)
    ra = *(int64_t*)(sp);                                       // 0x006cd138: ld $ra, 0($sp)
label_0x6cd13c:
    v0 = 0;                                                     // 0x006cd13c: move $v0, $zero
    return;                                                     // 0x006cd140: jr $ra
    sp = sp + 0x10;                                             // 0x006cd144: addiu $sp, $sp, 0x10
}