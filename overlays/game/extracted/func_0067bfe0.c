void func_0067bfe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0067bfe0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067bfe4: sd $ra, 0x10($sp)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067bfe8: mtc1 $zero, $f12
    *(vec128_t*)(sp) = s0;                                      // 0x0067bfec: sq $s0, 0($sp)
    func_0055eb00();  // 55eb00                                 // 0x0067bff0: jal 0x55eb00
    s0 = a0;                                                    // 0x0067bff4: move $s0, $a0
    a0 = s0 + 0x38;                                             // 0x0067bff8: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x0067bffc: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x0067c000: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x0067c004: addiu $a2, $zero, 0xff
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0067c008: lwc1 $f2, 0xd0($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0067c00c: lwc1 $f1, 0x3c($s0)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x0067c010: add.s $f1, $f1, $f2
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067c014: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x67c03c;                         // 0x0067c018: bc1f 0x67c03c
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0067c01c: swc1 $f1, 0x3c($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067c020: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067c024: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067c028: sb $v1, 0xa($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0067c02c: swc1 $f0, 0x3c($s0)
    v1 = *(uint8_t*)((s0) + 0x115);                             // 0x0067c030: lbu $v1, 0x115($s0)
    v1 = v1 | 1;                                                // 0x0067c034: ori $v1, $v1, 1
    *(uint8_t*)((s0) + 0x115) = v1;                             // 0x0067c038: sb $v1, 0x115($s0)
label_0x67c03c:
    FPU_F2 = *(float*)((s0) + 0xd0);  // Load float             // 0x0067c03c: lwc1 $f2, 0xd0($s0)
    v1 = 0x4090 << 16;                                          // 0x0067c040: lui $v1, 0x4090
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0067c044: mtc1 $v1, $f1
    v1 = 0xc396 << 16;                                          // 0x0067c048: lui $v1, 0xc396
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067c04c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067c050: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x0067c054: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0067c058: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x67c068;                         // 0x0067c05c: bc1f 0x67c068
    *(float*)((s0) + 0xd0) = FPU_F1;  // Store float            // 0x0067c060: swc1 $f1, 0xd0($s0)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x0067c064: swc1 $f0, 0xd0($s0)
label_0x67c068:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067c068: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067c06c: lq $s0, 0($sp)
    return;                                                     // 0x0067c070: jr $ra
    sp = sp + 0x30;                                             // 0x0067c074: addiu $sp, $sp, 0x30
}