void func_0055f0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055f0a0: addiu $sp, $sp, -0x40
    at = 0x31 << 16;                                            // 0x0055f0a4: lui $at, 0x31
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055f0a8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055f0ac: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055f0b0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055f0b4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055f0b8: sq $s0, 0($sp)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0055f0bc: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x55f0d8;                           // 0x0055f0c0: beqz $v0, 0x55f0d8
    s1 = a1;                                                    // 0x0055f0c4: move $s1, $a1
    v0 = 0x4000 << 16;                                          // 0x0055f0c8: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055f0cc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055f0d0: nop 
    FPU_F12 = FPU_F12 * FPU_F0;                                 // 0x0055f0d4: mul.s $f12, $f12, $f0
label_0x55f0d8:
    v0 = *(int8_t*)((s1) + 0xc);                                // 0x0055f0d8: lb $v0, 0xc($s1)
    if (v0 != 0) goto label_0x55f100;                           // 0x0055f0dc: bnez $v0, 0x55f100
    a0 = s1;                                                    // 0x0055f0e0: move $a0, $s1
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x0055f0e4: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s1) + 4);  // Load float                // 0x0055f0e8: lwc1 $f0, 4($s1)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0055f0ec: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x55f100;                          // 0x0055f0f0: bc1t 0x55f100
    v0 = 1;                                                     // 0x0055f0f4: addiu $v0, $zero, 1
    goto label_0x55f150;                                        // 0x0055f0f8: b 0x55f150
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055f0fc: ld $ra, 0x30($sp)
label_0x55f100:
    func_0055e750();  // 55e750                                 // 0x0055f100: jal 0x55e750
    /* nop */                                                   // 0x0055f104: nop 
    s0 = (int64_t)v0 << 0x38;                                   // 0x0055f108: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0055f10c: dsra32 $s0, $s0, 0x18
    v0 = 2;                                                     // 0x0055f110: addiu $v0, $zero, 2
    if (s0 == v0) goto label_0x55f124;                          // 0x0055f114: beq $s0, $v0, 0x55f124
    /* nop */                                                   // 0x0055f118: nop 
    goto label_0x55f13c;                                        // 0x0055f11c: b 0x55f13c
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055f120: lwc1 $f12, 0($s1)
label_0x55f124:
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0055f124: lwc1 $f12, 0($s1)
    a0 = s2;                                                    // 0x0055f128: move $a0, $s2
    func_00192fb0();  // 192fb0                                 // 0x0055f12c: jal 0x192fb0
    a1 = 0;                                                     // 0x0055f130: move $a1, $zero
    goto label_0x55f14c;                                        // 0x0055f134: b 0x55f14c
    v0 = s0;                                                    // 0x0055f138: move $v0, $s0
label_0x55f13c:
    a0 = s2;                                                    // 0x0055f13c: move $a0, $s2
    func_00192fb0();  // 192fb0                                 // 0x0055f140: jal 0x192fb0
    a1 = 0;                                                     // 0x0055f144: move $a1, $zero
    v0 = s0;                                                    // 0x0055f148: move $v0, $s0
label_0x55f14c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055f14c: ld $ra, 0x30($sp)
label_0x55f150:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055f150: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055f154: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055f158: lq $s0, 0($sp)
    return;                                                     // 0x0055f15c: jr $ra
    sp = sp + 0x40;                                             // 0x0055f160: addiu $sp, $sp, 0x40
}