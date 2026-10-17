void func_0067bee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067bee0: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x0067bee4: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067bee8: sd $ra, 0x10($sp)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067beec: mtc1 $v0, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067bef0: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067bef4: jal 0x55eb00
    s0 = a0;                                                    // 0x0067bef8: move $s0, $a0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067befc: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067bf00: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67bf20;                           // 0x0067bf04: blez $v1, 0x67bf20
    /* nop */                                                   // 0x0067bf08: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0067bf0c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0067bf10: move $a0, $s0
    v0 = v0 | 1;                                                // 0x0067bf14: ori $v0, $v0, 1
    func_006882f0();  // 6882f0                                 // 0x0067bf18: jal 0x6882f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x0067bf1c: sb $v0, 0x115($s0)
label_0x67bf20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067bf20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067bf24: lq $s0, 0($sp)
    return;                                                     // 0x0067bf28: jr $ra
    sp = sp + 0x20;                                             // 0x0067bf2c: addiu $sp, $sp, 0x20
}