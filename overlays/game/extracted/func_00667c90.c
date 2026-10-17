void func_00667c90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00667c90: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00667c94: sd $ra, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x00667c98: lhu $v1, 0x1f2($a0)
    v0 = *(uint16_t*)((a0) + 0x212);                            // 0x00667c9c: lhu $v0, 0x212($a0)
    if (v1 != v0) goto label_0x667cb0;                          // 0x00667ca0: bne $v1, $v0, 0x667cb0
    v0 = 1;                                                     // 0x00667ca4: addiu $v0, $zero, 1
    goto label_0x667ce0;                                        // 0x00667ca8: b 0x667ce0
    ra = *(int64_t*)(sp);                                       // 0x00667cac: ld $ra, 0($sp)
label_0x667cb0:
    FPU_F1 = *(float*)((a0) + 0x204);  // Load float            // 0x00667cb0: lwc1 $f1, 0x204($a0)
    FPU_F0 = *(float*)((a0) + 0x208);  // Load float            // 0x00667cb4: lwc1 $f0, 0x208($a0)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00667cb8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x667cdc;                          // 0x00667cbc: bc1t 0x667cdc
    v0 = 0;                                                     // 0x00667cc0: move $v0, $zero
    FPU_F12 = *(float*)((a0) + 0x1e4);  // Load float           // 0x00667cc4: lwc1 $f12, 0x1e4($a0)
    v0 = 0x4120 << 16;                                          // 0x00667cc8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00667ccc: mtc1 $v0, $f13
    func_00669b60();  // 669b60                                 // 0x00667cd0: jal 0x669b60
    a2 = 0;                                                     // 0x00667cd4: move $a2, $zero
    v0 = 1;                                                     // 0x00667cd8: addiu $v0, $zero, 1
label_0x667cdc:
    ra = *(int64_t*)(sp);                                       // 0x00667cdc: ld $ra, 0($sp)
label_0x667ce0:
    return;                                                     // 0x00667ce0: jr $ra
    sp = sp + 0x10;                                             // 0x00667ce4: addiu $sp, $sp, 0x10
}