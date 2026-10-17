void func_007e2f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e2f90: addiu $sp, $sp, -0x30
    at = 0x48 << 16;                                            // 0x007e2f94: lui $at, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e2f98: sd $ra, 0x20($sp)
    v0 = 5;                                                     // 0x007e2f9c: addiu $v0, $zero, 5
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e2fa0: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e2fa4: swc1 $f20, 0($sp)
    v1 = g_0047bd38;  // Global at 0x0047bd38                   // 0x007e2fa8: lbu $v1, -0x42c8($at)
    if (v1 == v0) goto label_0x7e2fbc;                          // 0x007e2fac: beq $v1, $v0, 0x7e2fbc
    s0 = a0;                                                    // 0x007e2fb0: move $s0, $a0
    goto label_0x7e306c;                                        // 0x007e2fb4: b 0x7e306c
    v0 = 0;                                                     // 0x007e2fb8: move $v0, $zero
label_0x7e2fbc:
    at = 0x48 << 16;                                            // 0x007e2fbc: lui $at, 0x48
    v0 = g_0047cdc1;  // Global at 0x0047cdc1                   // 0x007e2fc0: lbu $v0, -0x323f($at)
    v0 = v0 ^ 5;                                                // 0x007e2fc4: xori $v0, $v0, 5
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x007e2fc8: sltiu $v0, $v0, 1
    if (v0 == 0) goto label_0x7e2fdc;                           // 0x007e2fcc: beqz $v0, 0x7e2fdc
    /* nop */                                                   // 0x007e2fd0: nop 
    v0 = *(uint16_t*)((s0) + 0x10a4);                           // 0x007e2fd4: lhu $v0, 0x10a4($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x007e2fd8: sltu $v0, $zero, $v0
label_0x7e2fdc:
    v1 = *(uint8_t*)((s0) + 0x1093);                            // 0x007e2fdc: lbu $v1, 0x1093($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e2fe0: mtc1 $v0, $f0
    FPU_F20 = 0;  // move to FPU (bit copy)                     // 0x007e2fe4: mtc1 $zero, $f20
    v0 = 0x7f << 16;                                            // 0x007e2fe8: lui $v0, 0x7f
    v0 = 0x007f1eb9;  // v0 + 0x1eb9                            // 0x007e2fec: addiu $v0, $v0, 0x1eb9
    FPU_F1 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e2ff0: cvt.s.w $f1, $f0
    v0 = v0 + v1;                                               // 0x007e2ff4: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x007e2ff8: lb $v0, 0($v0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e2ffc: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e3000: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e3004: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x007e3008: add.s $f0, $f0, $f1
    FPU_cond = (FPU_F0 == FPU_F20);                             // 0x007e300c: c.eq.s $f0, $f20
    if (FPU_cond) goto label_0x7e3020;                          // 0x007e3010: bc1t 0x7e3020
    /* nop */                                                   // 0x007e3014: nop 
    v0 = 0x41f0 << 16;                                          // 0x007e3018: lui $v0, 0x41f0
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x007e301c: mtc1 $v0, $f20
label_0x7e3020:
    func_001ae5c0();  // 1ae5c0                                 // 0x007e3020: jal 0x1ae5c0
    a0 = 1;                                                     // 0x007e3024: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x007e3028: andi $v0, $v0, 0xffff
    a0 = 0x64;                                                  // 0x007e302c: addiu $a0, $zero, 0x64
    lo = v0 / a0; hi = v0 % a0;                                 // 0x007e3030: div $zero, $v0, $a0
    /* nop */                                                   // 0x007e3034: nop 
    /* nop */                                                   // 0x007e3038: nop 
    v0 = hi;                                                    // 0x007e303c: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007e3040: mtc1 $v0, $f0
    /* nop */                                                   // 0x007e3044: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e3048: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x007e304c: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x7e3068;                         // 0x007e3050: bc1f 0x7e3068
    v1 = 5;                                                     // 0x007e3054: addiu $v1, $zero, 5
    v0 = 1;                                                     // 0x007e3058: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x1057) = v1;                            // 0x007e305c: sb $v1, 0x1057($s0)
    goto label_0x7e306c;                                        // 0x007e3060: b 0x7e306c
    *(uint8_t*)((s0) + 0x1019) = a0;                            // 0x007e3064: sb $a0, 0x1019($s0)
label_0x7e3068:
    v0 = 0;                                                     // 0x007e3068: move $v0, $zero
label_0x7e306c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e306c: ld $ra, 0x20($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e3070: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e3074: lq $s0, 0x10($sp)
    return;                                                     // 0x007e3078: jr $ra
    sp = sp + 0x30;                                             // 0x007e307c: addiu $sp, $sp, 0x30
}