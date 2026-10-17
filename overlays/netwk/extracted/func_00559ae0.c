void func_00559ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00559ae0: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x00559ae4: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00559ae8: sd $ra, 0($sp)
    v0 = g_00638cac;  // Global at 0x00638cac                   // 0x00559aec: lb $v0, -0x7354($at)
    if (v0 != 0) goto label_0x559b08;                           // 0x00559af0: bnez $v0, 0x559b08
    a0 = 0;                                                     // 0x00559af4: move $a0, $zero
    a0 = 0x64 << 16;                                            // 0x00559af8: lui $a0, 0x64
    func_0055e300();  // 55e300                                 // 0x00559afc: jal 0x55e300
    a0 = 0x0063c54e;  // a0 + -0x3ab2                           // 0x00559b00: addiu $a0, $a0, -0x3ab2
    a0 = 0;                                                     // 0x00559b04: move $a0, $zero
label_0x559b08:
    func_005578f0();  // 5578f0                                 // 0x00559b08: jal 0x5578f0
    /* nop */                                                   // 0x00559b0c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00559b10: ld $ra, 0($sp)
    return;                                                     // 0x00559b14: jr $ra
    sp = sp + 0x10;                                             // 0x00559b18: addiu $sp, $sp, 0x10
}