void func_001301a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001301a8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x001301ac: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001301b0: sd $ra, 8($sp)
    func_00130138();  // 130138                                 // 0x001301b4: jal 0x130138
    s0 = a0;                                                    // 0x001301b8: move $s0, $a0
    /* nop */                                                   // 0x001301bc: nop 
label_0x1301c0:
    func_00129ce0();  // 129ce0                                 // 0x001301c0: jal 0x129ce0
    /* nop */                                                   // 0x001301c4: nop 
    v0 = *(int8_t*)((s0) + 0x41);                               // 0x001301c8: lb $v0, 0x41($s0)
    if (v0 != 0) goto label_0x1301c0;                           // 0x001301cc: bnez $v0, 0x1301c0
    ra = *(int64_t*)((sp) + 8);                                 // 0x001301d0: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001301d4: ld $s0, 0($sp)
    return;                                                     // 0x001301d8: jr $ra
    sp = sp + 0x10;                                             // 0x001301dc: addiu $sp, $sp, 0x10
}