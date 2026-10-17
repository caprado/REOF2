void func_007dfe10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dfe10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dfe14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dfe18: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x101a);                            // 0x007dfe1c: lbu $v0, 0x101a($a0)
    s0 = a0;                                                    // 0x007dfe20: move $s0, $a0
    a0 = 1;                                                     // 0x007dfe24: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x7dfeb8;                          // 0x007dfe28: beq $v0, $a0, 0x7dfeb8
    /* nop */                                                   // 0x007dfe2c: nop 
    if (v0 == 0) goto label_0x7dfe40;                           // 0x007dfe30: beqz $v0, 0x7dfe40
    /* nop */                                                   // 0x007dfe34: nop 
    goto label_0x7dff04;                                        // 0x007dfe38: b 0x7dff04
    v0 = a0;                                                    // 0x007dfe3c: move $v0, $a0
label_0x7dfe40:
    v0 = v0 + 1;                                                // 0x007dfe40: addiu $v0, $v0, 1
    at = 0x31 << 16;                                            // 0x007dfe44: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfe48: sb $v0, 0x101a($s0)
    a2 = 0x5a;                                                  // 0x007dfe4c: addiu $a2, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dfe50: sb $zero, 0x101b($s0)
    a1 = 0xb4;                                                  // 0x007dfe54: addiu $a1, $zero, 0xb4
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfe58: lbu $a3, 0x37ac($at)
    v1 = 0x12c;                                                 // 0x007dfe5c: addiu $v1, $zero, 0x12c
    v0 = 0x258;                                                 // 0x007dfe60: addiu $v0, $zero, 0x258
    if (a3 == 0) a2 = a1;                                       // 0x007dfe64: movz $a2, $a1, $a3
    at = 0x31 << 16;                                            // 0x007dfe68: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a2;                           // 0x007dfe6c: sh $a2, 0x108c($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfe70: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x007dfe74: movz $v1, $v0, $a1
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dfe78: sh $v1, 0x105c($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x007dfe7c: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007dfe80: sh $zero, 0x1060($s0)
    v1 = v0 & 0xffff;                                           // 0x007dfe84: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007dfe88: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dfe8c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dfe90: nop 
    /* nop */                                                   // 0x007dfe94: nop 
    v0 = hi;                                                    // 0x007dfe98: mfhi $v0
    at = (v0 < 0x46) ? 1 : 0;                                   // 0x007dfe9c: slti $at, $v0, 0x46
    if (at == 0) goto label_0x7dfeac;                           // 0x007dfea0: beqz $at, 0x7dfeac
    v1 = 0;                                                     // 0x007dfea4: move $v1, $zero
    v1 = 0x10;                                                  // 0x007dfea8: addiu $v1, $zero, 0x10
label_0x7dfeac:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007dfeac: lw $v0, 0x1064($s0)
    v0 = v0 | v1;                                               // 0x007dfeb0: or $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x1064) = v0;                           // 0x007dfeb4: sw $v0, 0x1064($s0)
label_0x7dfeb8:
    a0 = s0;                                                    // 0x007dfeb8: move $a0, $s0
    func_007e2140();  // 7e2140                                 // 0x007dfebc: jal 0x7e2140
    a1 = 1;                                                     // 0x007dfec0: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x7dfed4;                           // 0x007dfec4: beqz $v0, 0x7dfed4
    a0 = s0;                                                    // 0x007dfec8: move $a0, $s0
    goto label_0x7dff10;                                        // 0x007dfecc: b 0x7dff10
    v0 = 1;                                                     // 0x007dfed0: addiu $v0, $zero, 1
label_0x7dfed4:
    func_007e3080();  // 7e3080                                 // 0x007dfed4: jal 0x7e3080
    a1 = 0;                                                     // 0x007dfed8: move $a1, $zero
    if (v0 == 0) goto label_0x7dff0c;                           // 0x007dfedc: beqz $v0, 0x7dff0c
    /* nop */                                                   // 0x007dfee0: nop 
    v0 = 0xef0 << 16;                                           // 0x007dfee4: lui $v0, 0xef0
    a0 = s0;                                                    // 0x007dfee8: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007dfeec: jal 0x7e1bf0
    a1 = 0x0ef01004;  // v0 | 0x1004                            // 0x007dfef0: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7dff0c;                           // 0x007dfef4: beqz $v0, 0x7dff0c
    /* nop */                                                   // 0x007dfef8: nop 
    goto label_0x7dff10;                                        // 0x007dfefc: b 0x7dff10
    v0 = 1;                                                     // 0x007dff00: addiu $v0, $zero, 1
label_0x7dff04:
    goto label_0x7dff14;                                        // 0x007dff04: b 0x7dff14
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dff08: ld $ra, 0x10($sp)
label_0x7dff0c:
    v0 = 0;                                                     // 0x007dff0c: move $v0, $zero
label_0x7dff10:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dff10: ld $ra, 0x10($sp)
label_0x7dff14:
    s0 = *(vec128_t*)(sp);                                      // 0x007dff14: lq $s0, 0($sp)
    return;                                                     // 0x007dff18: jr $ra
    sp = sp + 0x20;                                             // 0x007dff1c: addiu $sp, $sp, 0x20
}