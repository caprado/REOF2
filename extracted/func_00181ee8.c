void func_00181ee8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00181ee8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00181eec: sd $ra, 0x10($sp)
    func_001810c8();  // 1810c8                                 // 0x00181ef0: jal 0x1810c8
    /* nop */                                                   // 0x00181ef4: nop 
    v1 = v0;                                                    // 0x00181ef8: move $v1, $v0
    if (v1 != 0) goto label_0x181f18;                           // 0x00181efc: bnez $v1, 0x181f18
    *(uint32_t*)(sp) = v0;                                      // 0x00181f00: sw $v0, 0($sp)
    a0 = 0;                                                     // 0x00181f04: move $a0, $zero
    a1 = 0;                                                     // 0x00181f08: move $a1, $zero
    func_00181d30();  // 181d30                                 // 0x00181f0c: jal 0x181d30
    a2 = sp;                                                    // 0x00181f10: move $a2, $sp
    v0 = *(int32_t*)(sp);                                       // 0x00181f14: lw $v0, 0($sp)
label_0x181f18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00181f18: ld $ra, 0x10($sp)
    return;                                                     // 0x00181f1c: jr $ra
    sp = sp + 0x20;                                             // 0x00181f20: addiu $sp, $sp, 0x20
}