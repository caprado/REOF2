void func_0057a6e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057a6e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057a6e4: sd $ra, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0057a6e8: lhu $v0, 0x1f2($a0)
    if (v0 == a1) goto label_0x57a710;                          // 0x0057a6ec: beq $v0, $a1, 0x57a710
    v0 = 0x3f80 << 16;                                          // 0x0057a6f0: lui $v0, 0x3f80
    v0 = 0x4120 << 16;                                          // 0x0057a6f4: lui $v0, 0x4120
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0057a6f8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0057a6fc: mtc1 $v0, $f13
    func_0055e740();  // 55e740                                 // 0x0057a700: jal 0x55e740
    /* nop */                                                   // 0x0057a704: nop 
    goto label_0x57a720;                                        // 0x0057a708: b 0x57a720
    ra = *(int64_t*)(sp);                                       // 0x0057a70c: ld $ra, 0($sp)
label_0x57a710:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0057a710: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0057a714: jal 0x55eb00
    /* nop */                                                   // 0x0057a718: nop 
    ra = *(int64_t*)(sp);                                       // 0x0057a71c: ld $ra, 0($sp)
label_0x57a720:
    return;                                                     // 0x0057a720: jr $ra
    sp = sp + 0x10;                                             // 0x0057a724: addiu $sp, $sp, 0x10
}