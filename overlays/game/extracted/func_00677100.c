void func_00677100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00677100: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00677104: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00677108: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067710c: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x00677110: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x00677114: jal 0x55eb00
    s0 = a0;                                                    // 0x00677118: move $s0, $a0
    func_00687ad0();  // 687ad0                                 // 0x0067711c: jal 0x687ad0
    a0 = s0;                                                    // 0x00677120: move $a0, $s0
    if (v0 != 0) goto label_0x677160;                           // 0x00677124: bnez $v0, 0x677160
    /* nop */                                                   // 0x00677128: nop 
    a2 = *(int16_t*)((s0) + 0xbf6);                             // 0x0067712c: lh $a2, 0xbf6($s0)
    a0 = s0;                                                    // 0x00677130: move $a0, $s0
    func_00614d70();  // 614d70                                 // 0x00677134: jal 0x614d70
    a1 = s0 + 0xc60;                                            // 0x00677138: addiu $a1, $s0, 0xc60
    v0 = 0x4248 << 16;                                          // 0x0067713c: lui $v0, 0x4248
    a0 = s0 + 0xc60;                                            // 0x00677140: addiu $a0, $s0, 0xc60
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00677144: mtc1 $v0, $f12
    func_00615c30();  // 615c30                                 // 0x00677148: jal 0x615c30
    a1 = s0 + 0x38;                                             // 0x0067714c: addiu $a1, $s0, 0x38
    if (v0 == 0) goto label_0x677160;                           // 0x00677150: beqz $v0, 0x677160
    a0 = s0;                                                    // 0x00677154: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00677158: jal 0x685230
    /* nop */                                                   // 0x0067715c: nop 
label_0x677160:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00677160: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00677164: lq $s0, 0($sp)
    return;                                                     // 0x00677168: jr $ra
    sp = sp + 0x20;                                             // 0x0067716c: addiu $sp, $sp, 0x20
}