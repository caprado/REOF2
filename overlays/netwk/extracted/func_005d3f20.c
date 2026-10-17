void func_005d3f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d3f20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3f24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d3f28: sq $s0, 0($sp)
    v0 = *(uint16_t*)((a0) + 0x3a);                             // 0x005d3f2c: lhu $v0, 0x3a($a0)
    v0 = v0 + 0x400;                                            // 0x005d3f30: addiu $v0, $v0, 0x400
    *(uint16_t*)((a0) + 0x3a) = v0;                             // 0x005d3f34: sh $v0, 0x3a($a0)
    v0 = *(uint16_t*)((a0) + 0x3a);                             // 0x005d3f38: lhu $v0, 0x3a($a0)
    v0 = v0 & 0x7fff;                                           // 0x005d3f3c: andi $v0, $v0, 0x7fff
    *(uint16_t*)((a0) + 0x3a) = v0;                             // 0x005d3f40: sh $v0, 0x3a($a0)
    v0 = *(int8_t*)((a0) + 9);                                  // 0x005d3f44: lb $v0, 9($a0)
    if (v0 == 0) goto label_0x5d3f5c;                           // 0x005d3f48: beqz $v0, 0x5d3f5c
    s0 = a0;                                                    // 0x005d3f4c: move $s0, $a0
    v0 = 0x4000;                                                // 0x005d3f50: addiu $v0, $zero, 0x4000
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005d3f54: sh $v0, 0x3a($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005d3f58: sb $zero, 9($s0)
label_0x5d3f5c:
    v1 = *(uint16_t*)((s0) + 0x3a);                             // 0x005d3f5c: lhu $v1, 0x3a($s0)
    v0 = 0x4780 << 16;                                          // 0x005d3f60: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005d3f64: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005d3f68: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005d3f6c: mtc1 $v1, $f2
    /* nop */                                                   // 0x005d3f70: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005d3f74: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005d3f78: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005d3f7c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005d3f80: nop 
    /* nop */                                                   // 0x005d3f84: nop 
    func_00191f40();  // 191f40                                 // 0x005d3f88: jal 0x191f40
    /* nop */                                                   // 0x005d3f8c: nop 
    v1 = 0x437f << 16;                                          // 0x005d3f90: lui $v1, 0x437f
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x005d3f94: lw $a0, 0x2c($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005d3f98: mtc1 $v1, $f2
    /* nop */                                                   // 0x005d3f9c: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005d3fa0: mul.s $f0, $f2, $f0
    v1 = 0x4f00 << 16;                                          // 0x005d3fa4: lui $v1, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005d3fa8: mtc1 $v1, $f1
    v1 = (int64_t)a0 << 0x28;                                   // 0x005d3fac: dsll32 $v1, $a0, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x005d3fb0: dsrl32 $v1, $v1, 8
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005d3fb4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5d3fd0;                          // 0x005d3fb8: bc1t 0x5d3fd0
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005d3fbc: sw $v1, 0x2c($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005d3fc0: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005d3fc4: mfc1 $a0, $f0
    goto label_0x5d3fec;                                        // 0x005d3fc8: b 0x5d3fec
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005d3fcc: lw $v1, 0x2c($s0)
label_0x5d3fd0:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005d3fd0: sub.s $f0, $f0, $f1
    v1 = 0x8000 << 16;                                          // 0x005d3fd4: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005d3fd8: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005d3fdc: mfc1 $a0, $f0
    /* nop */                                                   // 0x005d3fe0: nop 
    a0 = a0 | v1;                                               // 0x005d3fe4: or $a0, $a0, $v1
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005d3fe8: lw $v1, 0x2c($s0)
label_0x5d3fec:
    a0 = a0 << 0x18;                                            // 0x005d3fec: sll $a0, $a0, 0x18
    v1 = v1 | a0;                                               // 0x005d3ff0: or $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005d3ff4: sw $v1, 0x2c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d3ff8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d3ffc: lq $s0, 0($sp)
    return;                                                     // 0x005d4000: jr $ra
    sp = sp + 0x20;                                             // 0x005d4004: addiu $sp, $sp, 0x20
}