void func_00639e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00639e50: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00639e54: sd $ra, 0x30($sp)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00639e58: mtc1 $zero, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00639e5c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00639e60: sq $s1, 0x10($sp)
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x00639e64: c.eq.s $f0, $f13
    *(vec128_t*)(sp) = s0;                                      // 0x00639e68: sq $s0, 0($sp)
    s2 = a1;                                                    // 0x00639e6c: move $s2, $a1
    s0 = a0;                                                    // 0x00639e70: move $s0, $a0
    if (!FPU_cond) goto label_0x639e8c;                         // 0x00639e74: bc1f 0x639e8c
    s1 = a2;                                                    // 0x00639e78: move $s1, $a2
    v0 = 0x3f80 << 16;                                          // 0x00639e7c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00639e80: mtc1 $v0, $f12
    goto label_0x639e9c;                                        // 0x00639e84: b 0x639e9c
    v0 = 0x3f80 << 16;                                          // 0x00639e88: lui $v0, 0x3f80
label_0x639e8c:
    /* nop */                                                   // 0x00639e8c: nop 
    /* nop */                                                   // 0x00639e90: nop 
    FPU_F12 = FPU_F12 / FPU_F13;                                // 0x00639e94: div.s $f12, $f12, $f13
    v0 = 0x3f80 << 16;                                          // 0x00639e98: lui $v0, 0x3f80
label_0x639e9c:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00639e9c: mtc1 $zero, $f13
    FPU_F15 = v0;  // move to FPU (bit copy)                    // 0x00639ea0: mtc1 $v0, $f15
    FPU_F14 = FPU_F13;                                          // 0x00639ea4: mov.s $f14, $f13
    FPU_F18 = FPU_F13;                                          // 0x00639ea8: mov.s $f18, $f13
    FPU_F16 = FPU_F15;                                          // 0x00639eac: mov.s $f16, $f15
    func_001a49d0();  // 1a49d0                                 // 0x00639eb0: jal 0x1a49d0
    FPU_F17 = FPU_F15;                                          // 0x00639eb4: mov.s $f17, $f15
    a0 = *(int16_t*)(s2);                                       // 0x00639eb8: lh $a0, 0($s2)
    v1 = *(int16_t*)(s1);                                       // 0x00639ebc: lh $v1, 0($s1)
    v1 = v1 - a0;                                               // 0x00639ec0: subu $v1, $v1, $a0
    v1 = (int64_t)v1 << 0x30;                                   // 0x00639ec4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00639ec8: dsra32 $v1, $v1, 0x10
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00639ecc: mtc1 $v1, $f1
    /* nop */                                                   // 0x00639ed0: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x00639ed4: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00639ed8: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00639edc: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00639ee0: mfc1 $v1, $f0
    /* nop */                                                   // 0x00639ee4: nop 
    v1 = (int64_t)v1 << 0x30;                                   // 0x00639ee8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00639eec: dsra32 $v1, $v1, 0x10
    v1 = a0 + v1;                                               // 0x00639ef0: addu $v1, $a0, $v1
    *(uint16_t*)(s0) = v1;                                      // 0x00639ef4: sh $v1, 0($s0)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00639ef8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00639efc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00639f00: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00639f04: lq $s0, 0($sp)
    return;                                                     // 0x00639f08: jr $ra
    sp = sp + 0x40;                                             // 0x00639f0c: addiu $sp, $sp, 0x40
}