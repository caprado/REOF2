void func_007dfd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dfd00: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dfd04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dfd08: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x101a);                            // 0x007dfd0c: lbu $v0, 0x101a($a0)
    s0 = a0;                                                    // 0x007dfd10: move $s0, $a0
    a0 = 1;                                                     // 0x007dfd14: addiu $a0, $zero, 1
    if (v0 == a0) goto label_0x7dfda8;                          // 0x007dfd18: beq $v0, $a0, 0x7dfda8
    /* nop */                                                   // 0x007dfd1c: nop 
    if (v0 == 0) goto label_0x7dfd30;                           // 0x007dfd20: beqz $v0, 0x7dfd30
    /* nop */                                                   // 0x007dfd24: nop 
    goto label_0x7dfdf4;                                        // 0x007dfd28: b 0x7dfdf4
    v0 = a0;                                                    // 0x007dfd2c: move $v0, $a0
label_0x7dfd30:
    v0 = v0 + 1;                                                // 0x007dfd30: addiu $v0, $v0, 1
    at = 0x31 << 16;                                            // 0x007dfd34: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfd38: sb $v0, 0x101a($s0)
    a2 = 0x5a;                                                  // 0x007dfd3c: addiu $a2, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dfd40: sb $zero, 0x101b($s0)
    a1 = 0xb4;                                                  // 0x007dfd44: addiu $a1, $zero, 0xb4
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfd48: lbu $a3, 0x37ac($at)
    v1 = 0x12c;                                                 // 0x007dfd4c: addiu $v1, $zero, 0x12c
    v0 = 0x258;                                                 // 0x007dfd50: addiu $v0, $zero, 0x258
    if (a3 == 0) a2 = a1;                                       // 0x007dfd54: movz $a2, $a1, $a3
    at = 0x31 << 16;                                            // 0x007dfd58: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a2;                           // 0x007dfd5c: sh $a2, 0x108c($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfd60: lbu $a1, 0x37ac($at)
    if (a1 == 0) v1 = v0;                                       // 0x007dfd64: movz $v1, $v0, $a1
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dfd68: sh $v1, 0x105c($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x007dfd6c: jal 0x1ae5c0
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007dfd70: sh $zero, 0x1060($s0)
    v1 = v0 & 0xffff;                                           // 0x007dfd74: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007dfd78: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dfd7c: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dfd80: nop 
    /* nop */                                                   // 0x007dfd84: nop 
    v0 = hi;                                                    // 0x007dfd88: mfhi $v0
    at = (v0 < 0x46) ? 1 : 0;                                   // 0x007dfd8c: slti $at, $v0, 0x46
    if (at == 0) goto label_0x7dfd9c;                           // 0x007dfd90: beqz $at, 0x7dfd9c
    v1 = 0;                                                     // 0x007dfd94: move $v1, $zero
    v1 = 0x10;                                                  // 0x007dfd98: addiu $v1, $zero, 0x10
label_0x7dfd9c:
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007dfd9c: lw $v0, 0x1064($s0)
    v0 = v0 | v1;                                               // 0x007dfda0: or $v0, $v0, $v1
    *(uint32_t*)((s0) + 0x1064) = v0;                           // 0x007dfda4: sw $v0, 0x1064($s0)
label_0x7dfda8:
    a0 = s0;                                                    // 0x007dfda8: move $a0, $s0
    func_007e2140();  // 7e2140                                 // 0x007dfdac: jal 0x7e2140
    a1 = 2;                                                     // 0x007dfdb0: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7dfdc4;                           // 0x007dfdb4: beqz $v0, 0x7dfdc4
    a0 = s0;                                                    // 0x007dfdb8: move $a0, $s0
    goto label_0x7dfe00;                                        // 0x007dfdbc: b 0x7dfe00
    v0 = 1;                                                     // 0x007dfdc0: addiu $v0, $zero, 1
label_0x7dfdc4:
    func_007e3080();  // 7e3080                                 // 0x007dfdc4: jal 0x7e3080
    a1 = 0;                                                     // 0x007dfdc8: move $a1, $zero
    if (v0 == 0) goto label_0x7dfdfc;                           // 0x007dfdcc: beqz $v0, 0x7dfdfc
    /* nop */                                                   // 0x007dfdd0: nop 
    v0 = 0xef0 << 16;                                           // 0x007dfdd4: lui $v0, 0xef0
    a0 = s0;                                                    // 0x007dfdd8: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007dfddc: jal 0x7e1bf0
    a1 = 0x0ef01004;  // v0 | 0x1004                            // 0x007dfde0: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7dfdfc;                           // 0x007dfde4: beqz $v0, 0x7dfdfc
    /* nop */                                                   // 0x007dfde8: nop 
    goto label_0x7dfe00;                                        // 0x007dfdec: b 0x7dfe00
    v0 = 1;                                                     // 0x007dfdf0: addiu $v0, $zero, 1
label_0x7dfdf4:
    goto label_0x7dfe04;                                        // 0x007dfdf4: b 0x7dfe04
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dfdf8: ld $ra, 0x10($sp)
label_0x7dfdfc:
    v0 = 0;                                                     // 0x007dfdfc: move $v0, $zero
label_0x7dfe00:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dfe00: ld $ra, 0x10($sp)
label_0x7dfe04:
    s0 = *(vec128_t*)(sp);                                      // 0x007dfe04: lq $s0, 0($sp)
    return;                                                     // 0x007dfe08: jr $ra
    sp = sp + 0x20;                                             // 0x007dfe0c: addiu $sp, $sp, 0x20
}