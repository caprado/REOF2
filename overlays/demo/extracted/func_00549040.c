void func_00549040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00549040: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00549044: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549048: sq $s0, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x0054904c: lb $v1, 0($a0)
    if (v1 == 0) goto label_0x54909c;                           // 0x00549050: beqz $v1, 0x54909c
    s0 = a0;                                                    // 0x00549054: move $s0, $a0
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00549058: lwc1 $f0, 0x38($s0)
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x0054905c: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00549060: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x00549064: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00549068: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x0054906c: swc1 $f0, 0x88($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x00549070: lw $v0, 0x34($s0)
    FPU_F12 = *(float*)((s0) + 0xb4);  // Load float            // 0x00549074: lwc1 $f12, 0xb4($s0)
    FPU_F13 = *(float*)((s0) + 0xb8);  // Load float            // 0x00549078: lwc1 $f13, 0xb8($s0)
    FPU_F14 = *(float*)((s0) + 0xbc);  // Load float            // 0x0054907c: lwc1 $f14, 0xbc($s0)
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x00549080: lw $v0, 0x820($v0)
    func_0018fc10();  // 18fc10                                 // 0x00549084: jal 0x18fc10
    a0 = v0 + 0x40;                                             // 0x00549088: addiu $a0, $v0, 0x40
    func_005490b0();  // 5490b0                                 // 0x0054908c: jal 0x5490b0
    a0 = s0;                                                    // 0x00549090: move $a0, $s0
    func_00349db0();  // 349db0                                 // 0x00549094: jal 0x349db0
    a0 = s0;                                                    // 0x00549098: move $a0, $s0
label_0x54909c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054909c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005490a0: lq $s0, 0($sp)
    return;                                                     // 0x005490a4: jr $ra
    sp = sp + 0x20;                                             // 0x005490a8: addiu $sp, $sp, 0x20
}