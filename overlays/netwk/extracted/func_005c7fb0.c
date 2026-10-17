void func_005c7fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a1;  // move to FPU (bit copy)                     // 0x005c7fb0: mtc1 $a1, $f0
    v0 = 0x3fa0 << 16;                                          // 0x005c7fb4: lui $v0, 0x3fa0
    sp = sp + -0x60;                                            // 0x005c7fb8: addiu $sp, $sp, -0x60
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c7fbc: cvt.s.w $f0, $f0
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c7fc0: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c7fc4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c7fc8: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005c7fcc: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c7fd0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c7fd4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7fd8: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x005c7fdc: move $s1, $a3
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005c7fe0: mtc1 $v0, $f1
    s0 = t0;                                                    // 0x005c7fe4: move $s0, $t0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005c7fe8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c7fec: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c7ff0: mfc1 $v0, $f0
    FPU_F0 = a2;  // move to FPU (bit copy)                     // 0x005c7ff4: mtc1 $a2, $f0
    s3 = (int64_t)v0 << 0x30;                                   // 0x005c7ff8: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005c7ffc: dsra32 $s3, $s3, 0x10
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x005c8000: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005c8004: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005c8008: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005c800c: mfc1 $v0, $f0
    /* nop */                                                   // 0x005c8010: nop 
    s2 = (int64_t)v0 << 0x30;                                   // 0x005c8014: dsll32 $s2, $v0, 0x10
    func_0010ae00();  // 10ae00                                 // 0x005c8018: jal 0x10ae00
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005c801c: dsra32 $s2, $s2, 0x10
    v0 = lo = (uint64_t)s0 * v0; hi = high32;                   // 0x005c8020: mult $v0, $s0, $v0
    v0 = (unsigned)v0 >> 1;                                     // 0x005c8024: srl $v0, $v0, 1
    v0 = (int64_t)v0 << 0x30;                                   // 0x005c8028: dsll32 $v0, $v0, 0x10
    if (s1 == 0) goto label_0x5c8050;                           // 0x005c802c: beqz $s1, 0x5c8050
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005c8030: dsra32 $v0, $v0, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x005c8034: dsll32 $v0, $v0, 0x10
    v1 = (int64_t)s3 << 0x30;                                   // 0x005c8038: dsll32 $v1, $s3, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005c803c: dsra32 $v0, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c8040: dsra32 $v1, $v1, 0x10
    v0 = v1 - v0;                                               // 0x005c8044: subu $v0, $v1, $v0
    s3 = (int64_t)v0 << 0x30;                                   // 0x005c8048: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005c804c: dsra32 $s3, $s3, 0x10
label_0x5c8050:
    a0 = (int64_t)s3 << 0x30;                                   // 0x005c8050: dsll32 $a0, $s3, 0x10
    a1 = (int64_t)s2 << 0x30;                                   // 0x005c8054: dsll32 $a1, $s2, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005c8058: dsra32 $a0, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005c805c: dsra32 $a1, $a1, 0x10
    a3 = s4;                                                    // 0x005c8060: move $a3, $s4
    func_00545fa0();  // 545fa0                                 // 0x005c8064: jal 0x545fa0
    a2 = 0;                                                     // 0x005c8068: move $a2, $zero
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c806c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c8070: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c8074: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c8078: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c807c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c8080: lq $s0, 0($sp)
    return;                                                     // 0x005c8084: jr $ra
    sp = sp + 0x60;                                             // 0x005c8088: addiu $sp, $sp, 0x60
}