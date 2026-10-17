void func_0070fac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0070fac0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070fac4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070fac8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070facc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070fad0: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0xd38);                             // 0x0070fad4: lw $s1, 0xd38($a0)
    if (s1 != 0) goto label_0x70faec;                           // 0x0070fad8: bnez $s1, 0x70faec
    /* nop */                                                   // 0x0070fadc: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0070fae0: mtc1 $zero, $f0
    goto label_0x70fc24;                                        // 0x0070fae4: b 0x70fc24
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070fae8: ld $ra, 0x30($sp)
label_0x70faec:
    a0 = (int64_t)a1 << 0x30;                                   // 0x0070faec: dsll32 $a0, $a1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0070faf0: dsra32 $a0, $a0, 0x10
    if (a0 == 0) goto label_0x70fbc0;                           // 0x0070faf4: beqz $a0, 0x70fbc0
    /* nop */                                                   // 0x0070faf8: nop 
    if (a0 >= 0) goto label_0x70fb28;                           // 0x0070fafc: bgez $a0, 0x70fb28
    /* nop */                                                   // 0x0070fb00: nop 
    v1 = *(int16_t*)((s1) + 0x542);                             // 0x0070fb04: lh $v1, 0x542($s1)
    v0 = 0x64;                                                  // 0x0070fb08: addiu $v0, $zero, 0x64
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x0070fb0c: mult $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070fb10: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070fb14: nop 
    /* nop */                                                   // 0x0070fb18: nop 
    v0 = lo;                                                    // 0x0070fb1c: mflo $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x0070fb20: dsll32 $a1, $v0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0070fb24: dsra32 $a1, $a1, 0x10
label_0x70fb28:
    s0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fb28: lh $s0, 0x540($s1)
    v0 = 0x7fff;                                                // 0x0070fb2c: addiu $v0, $zero, 0x7fff
    if (s0 == v0) goto label_0x70fbc0;                          // 0x0070fb30: beq $s0, $v0, 0x70fbc0
    /* nop */                                                   // 0x0070fb34: nop 
    v0 = (int64_t)a1 << 0x30;                                   // 0x0070fb38: dsll32 $v0, $a1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070fb3c: dsra32 $v0, $v0, 0x10
    *(uint32_t*)((s1) + 0x138) = v0;                            // 0x0070fb40: sw $v0, 0x138($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fb44: lh $v0, 0x540($s1)
    v0 = v0 - a1;                                               // 0x0070fb48: subu $v0, $v0, $a1
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fb4c: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fb50: lh $v0, 0x540($s1)
    if (v0 >= 0) goto label_0x70fb64;                           // 0x0070fb54: bgez $v0, 0x70fb64
    /* nop */                                                   // 0x0070fb58: nop 
    goto label_0x70fb78;                                        // 0x0070fb5c: b 0x70fb78
    v0 = 0;                                                     // 0x0070fb60: move $v0, $zero
label_0x70fb64:
    v1 = *(int16_t*)((s1) + 0x542);                             // 0x0070fb64: lh $v1, 0x542($s1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0070fb68: slt $at, $v1, $v0
    if (at == 0) v1 = v0;                                       // 0x0070fb6c: movz $v1, $v0, $at
    v0 = (int64_t)v1 << 0x30;                                   // 0x0070fb70: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070fb74: dsra32 $v0, $v0, 0x10
label_0x70fb78:
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fb78: sh $v0, 0x540($s1)
    at = 0x49 << 16;                                            // 0x0070fb7c: lui $at, 0x49
    s2 = g_004912bd;  // Global at 0x004912bd                   // 0x0070fb80: lbu $s2, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070fb84: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0070fb88: lhu $a0, 0x1e2($s1)
    if (s2 == v0) goto label_0x70fba8;                          // 0x0070fb8c: beq $s2, $v0, 0x70fba8
    /* nop */                                                   // 0x0070fb90: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fb94: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x70fba8;                            // 0x0070fb98: bgtz $v0, 0x70fba8
    /* nop */                                                   // 0x0070fb9c: nop 
    v0 = 1;                                                     // 0x0070fba0: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fba4: sh $v0, 0x540($s1)
label_0x70fba8:
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fba8: lh $v0, 0x540($s1)
    if (s0 == v0) goto label_0x70fbc0;                          // 0x0070fbac: beq $s0, $v0, 0x70fbc0
    /* nop */                                                   // 0x0070fbb0: nop 
    a0 = s1;                                                    // 0x0070fbb4: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x0070fbb8: jal 0x57b350
    a1 = 8;                                                     // 0x0070fbbc: addiu $a1, $zero, 8
label_0x70fbc0:
    v1 = *(int16_t*)((s1) + 0x542);                             // 0x0070fbc0: lh $v1, 0x542($s1)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x0070fbc4: mtc1 $zero, $f1
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fbc8: lh $v0, 0x540($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0070fbcc: mtc1 $v1, $f0
    v0 = v1 - v0;                                               // 0x0070fbd0: subu $v0, $v1, $v0
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0070fbd4: mtc1 $v0, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0070fbd8: cvt.s.w $f0, $f0
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0070fbdc: cvt.s.w $f2, $f2
    FPU_F0 = FPU_F2 / FPU_F0;                                   // 0x0070fbe0: div.s $f0, $f2, $f0
    /* nop */                                                   // 0x0070fbe4: nop 
    /* nop */                                                   // 0x0070fbe8: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0070fbec: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x70fc04;                         // 0x0070fbf0: bc1f 0x70fc04
    v0 = 0x3f80 << 16;                                          // 0x0070fbf4: lui $v0, 0x3f80
    goto label_0x70fc20;                                        // 0x0070fbf8: b 0x70fc20
    FPU_F0 = FPU_F1;                                            // 0x0070fbfc: mov.s $f0, $f1
    v0 = 0x3f80 << 16;                                          // 0x0070fc00: lui $v0, 0x3f80
label_0x70fc04:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0070fc04: mtc1 $v0, $f1
    /* nop */                                                   // 0x0070fc08: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0070fc0c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x70fc20;                          // 0x0070fc10: bc1t 0x70fc20
    /* nop */                                                   // 0x0070fc14: nop 
    goto label_0x70fc20;                                        // 0x0070fc18: b 0x70fc20
    FPU_F0 = FPU_F1;                                            // 0x0070fc1c: mov.s $f0, $f1
label_0x70fc20:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0070fc20: ld $ra, 0x30($sp)
label_0x70fc24:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070fc24: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070fc28: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070fc2c: lq $s0, 0($sp)
    return;                                                     // 0x0070fc30: jr $ra
    sp = sp + 0x40;                                             // 0x0070fc34: addiu $sp, $sp, 0x40
}