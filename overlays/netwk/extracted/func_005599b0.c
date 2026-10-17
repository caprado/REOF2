void func_005599b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005599b0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x005599b4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x005599b8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x005599bc: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x5599d4;                           // 0x005599c0: bnez $v0, 0x5599d4
    a0 = 0;                                                     // 0x005599c4: move $a0, $zero
    func_00559160();  // 559160                                 // 0x005599c8: jal 0x559160
    a0 = 0;                                                     // 0x005599cc: move $a0, $zero
    a0 = 0;                                                     // 0x005599d0: move $a0, $zero
label_0x5599d4:
    func_005578f0();  // 5578f0                                 // 0x005599d4: jal 0x5578f0
    /* nop */                                                   // 0x005599d8: nop 
    ra = *(int64_t*)(sp);                                       // 0x005599dc: ld $ra, 0($sp)
    return;                                                     // 0x005599e0: jr $ra
    sp = sp + 0x10;                                             // 0x005599e4: addiu $sp, $sp, 0x10
}