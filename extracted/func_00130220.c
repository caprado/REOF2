void func_00130220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00130220: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00130224: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00130228: sd $ra, 8($sp)
    func_00130408();  // 130408                                 // 0x0013022c: jal 0x130408
    s0 = a0;                                                    // 0x00130230: move $s0, $a0
    func_001301e0();  // 1301e0                                 // 0x00130234: jal 0x1301e0
    a0 = s0;                                                    // 0x00130238: move $a0, $s0
    v0 = *(int8_t*)((s0) + 0x45);                               // 0x0013023c: lb $v0, 0x45($s0)
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x130260; } // 0x00130240: beqzl $v0, 0x130260
    /* (delay slot executed only when the branch above is taken) */  // 0x00130244: ld $s0, 0($sp)
label_0x130248:
    func_00129ce0();  // 129ce0                                 // 0x00130248: jal 0x129ce0
    /* nop */                                                   // 0x0013024c: nop 
    v0 = *(int8_t*)((s0) + 0x45);                               // 0x00130250: lb $v0, 0x45($s0)
    if (v0 != 0) goto label_0x130248;                           // 0x00130254: bnez $v0, 0x130248
    /* nop */                                                   // 0x00130258: nop 
    s0 = *(int64_t*)(sp);                                       // 0x0013025c: ld $s0, 0($sp)
label_0x130260:
    ra = *(int64_t*)((sp) + 8);                                 // 0x00130260: ld $ra, 8($sp)
    return;                                                     // 0x00130264: jr $ra
    sp = sp + 0x10;                                             // 0x00130268: addiu $sp, $sp, 0x10
}