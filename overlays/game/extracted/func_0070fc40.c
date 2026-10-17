void func_0070fc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070fc40: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0070fc44: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0070fc48: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070fc4c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070fc50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070fc54: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 0xd3c);                             // 0x0070fc58: lw $s1, 0xd3c($a0)
    if (s1 != 0) goto label_0x70fc6c;                           // 0x0070fc5c: bnez $s1, 0x70fc6c
    s2 = 0;                                                     // 0x0070fc60: move $s2, $zero
    goto label_0x70fda4;                                        // 0x0070fc64: b 0x70fda4
    v0 = 0;                                                     // 0x0070fc68: move $v0, $zero
label_0x70fc6c:
    v1 = (int64_t)a2 << 0x30;                                   // 0x0070fc6c: dsll32 $v1, $a2, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070fc70: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x70fd90;                           // 0x0070fc74: beqz $v1, 0x70fd90
    /* nop */                                                   // 0x0070fc78: nop 
    if (a1 != 0) goto label_0x70fd38;                           // 0x0070fc7c: bnez $a1, 0x70fd38
    at = (v1 < 0x19) ? 1 : 0;                                   // 0x0070fc80: slti $at, $v1, 0x19
    s0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fc84: lh $s0, 0x540($s1)
    v0 = 0x7fff;                                                // 0x0070fc88: addiu $v0, $zero, 0x7fff
    if (s0 == v0) goto label_0x70fda4;                          // 0x0070fc8c: beq $s0, $v0, 0x70fda4
    v0 = s2;                                                    // 0x0070fc90: move $v0, $s2
    *(uint32_t*)((s1) + 0x138) = v1;                            // 0x0070fc94: sw $v1, 0x138($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fc98: lh $v0, 0x540($s1)
    v0 = v0 - a2;                                               // 0x0070fc9c: subu $v0, $v0, $a2
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fca0: sh $v0, 0x540($s1)
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fca4: lh $v0, 0x540($s1)
    if (v0 >= 0) goto label_0x70fcb8;                           // 0x0070fca8: bgez $v0, 0x70fcb8
    /* nop */                                                   // 0x0070fcac: nop 
    goto label_0x70fccc;                                        // 0x0070fcb0: b 0x70fccc
    v0 = 0;                                                     // 0x0070fcb4: move $v0, $zero
label_0x70fcb8:
    v1 = *(int16_t*)((s1) + 0x542);                             // 0x0070fcb8: lh $v1, 0x542($s1)
    at = (v1 < v0) ? 1 : 0;                                     // 0x0070fcbc: slt $at, $v1, $v0
    if (at == 0) v1 = v0;                                       // 0x0070fcc0: movz $v1, $v0, $at
    v0 = (int64_t)v1 << 0x30;                                   // 0x0070fcc4: dsll32 $v0, $v1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0070fcc8: dsra32 $v0, $v0, 0x10
label_0x70fccc:
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fccc: sh $v0, 0x540($s1)
    at = 0x49 << 16;                                            // 0x0070fcd0: lui $at, 0x49
    s3 = g_004912bd;  // Global at 0x004912bd                   // 0x0070fcd4: lbu $s3, 0x12bd($at)
    func_001afa80();  // 1afa80                                 // 0x0070fcd8: jal 0x1afa80
    a0 = *(uint16_t*)((s1) + 0x1e2);                            // 0x0070fcdc: lhu $a0, 0x1e2($s1)
    if (s3 == v0) goto label_0x70fcfc;                          // 0x0070fce0: beq $s3, $v0, 0x70fcfc
    /* nop */                                                   // 0x0070fce4: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fce8: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x70fcfc;                            // 0x0070fcec: bgtz $v0, 0x70fcfc
    /* nop */                                                   // 0x0070fcf0: nop 
    v0 = 1;                                                     // 0x0070fcf4: addiu $v0, $zero, 1
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fcf8: sh $v0, 0x540($s1)
label_0x70fcfc:
    if (s0 <= 0) goto label_0x70fd14;                           // 0x0070fcfc: blez $s0, 0x70fd14
    /* nop */                                                   // 0x0070fd00: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fd04: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x70fd14;                            // 0x0070fd08: bgtz $v0, 0x70fd14
    /* nop */                                                   // 0x0070fd0c: nop 
    s2 = 1;                                                     // 0x0070fd10: addiu $s2, $zero, 1
label_0x70fd14:
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fd14: lh $v0, 0x540($s1)
    if (s0 == v0) goto label_0x70fda0;                          // 0x0070fd18: beq $s0, $v0, 0x70fda0
    /* nop */                                                   // 0x0070fd1c: nop 
    a0 = s1;                                                    // 0x0070fd20: move $a0, $s1
    func_0057b350();  // 57b350                                 // 0x0070fd24: jal 0x57b350
    a1 = 8;                                                     // 0x0070fd28: addiu $a1, $zero, 8
    goto label_0x70fda0;                                        // 0x0070fd2c: b 0x70fda0
    /* nop */                                                   // 0x0070fd30: nop 
    at = (v1 < 0x19) ? 1 : 0;                                   // 0x0070fd34: slti $at, $v1, 0x19
label_0x70fd38:
    if (at == 0) goto label_0x70fd44;                           // 0x0070fd38: beqz $at, 0x70fd44
    /* nop */                                                   // 0x0070fd3c: nop 
    a2 = 0x19;                                                  // 0x0070fd40: addiu $a2, $zero, 0x19
label_0x70fd44:
    v1 = (int64_t)a2 << 0x30;                                   // 0x0070fd44: dsll32 $v1, $a2, 0x10
    a0 = 0x76 << 16;                                            // 0x0070fd48: lui $a0, 0x76
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x0070fd4c: lbu $a2, 0xbb0($s1)
    a0 = 0x0076064e;  // a0 + 0x64e                             // 0x0070fd50: addiu $a0, $a0, 0x64e
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070fd54: dsra32 $v1, $v1, 0x10
    v0 = 0x64;                                                  // 0x0070fd58: addiu $v0, $zero, 0x64
    a1 = a2 << 1;                                               // 0x0070fd5c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0070fd60: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0070fd64: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0070fd68: addu $a0, $a0, $a1
    a0 = *(int16_t*)(a0);                                       // 0x0070fd6c: lh $a0, 0($a0)
    v1 = lo = (uint64_t)v1 * a0; hi = high32;                   // 0x0070fd70: mult $v1, $v1, $a0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0070fd74: div $zero, $v1, $v0
    /* nop */                                                   // 0x0070fd78: nop 
    /* nop */                                                   // 0x0070fd7c: nop 
    v0 = lo;                                                    // 0x0070fd80: mflo $v0
    *(uint16_t*)((s1) + 0x542) = v0;                            // 0x0070fd84: sh $v0, 0x542($s1)
    goto label_0x70fda0;                                        // 0x0070fd88: b 0x70fda0
    *(uint16_t*)((s1) + 0x540) = v0;                            // 0x0070fd8c: sh $v0, 0x540($s1)
label_0x70fd90:
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0070fd90: lh $v0, 0x540($s1)
    if (v0 > 0) goto label_0x70fda0;                            // 0x0070fd94: bgtz $v0, 0x70fda0
    /* nop */                                                   // 0x0070fd98: nop 
    s2 = 1;                                                     // 0x0070fd9c: addiu $s2, $zero, 1
label_0x70fda0:
    v0 = s2;                                                    // 0x0070fda0: move $v0, $s2
label_0x70fda4:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0070fda4: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0070fda8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0070fdac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0070fdb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0070fdb4: lq $s0, 0($sp)
    return;                                                     // 0x0070fdb8: jr $ra
    sp = sp + 0x50;                                             // 0x0070fdbc: addiu $sp, $sp, 0x50
}