/** @category game/state @status complete @author caprado */
void func_0066ce20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0066ce20: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0066ce24: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066ce28: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066ce2c: sq $s0, 0($sp)
    s1 = *(int16_t*)(a0);                                       // 0x0066ce30: lh $s1, 0($a0)
    a2 = *(int16_t*)((a0) + 8);                                 // 0x0066ce34: lh $a2, 8($a0)
    if (s1 < 0) goto label_0x66ce50;                            // 0x0066ce38: bltz $s1, 0x66ce50
    v0 = *(int16_t*)((a0) + 4);                                 // 0x0066ce3c: lh $v0, 4($a0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x0066ce40: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0066ce44: dsra32 $s0, $s0, 0x10
    if (s0 >= 0) goto label_0x66ce58;                           // 0x0066ce48: bgez $s0, 0x66ce58
    a1 = v0 & 0xffff;                                           // 0x0066ce4c: andi $a1, $v0, 0xffff
label_0x66ce50:
    goto label_0x66cf28;                                        // 0x0066ce50: b 0x66cf28
    v0 = 0;                                                     // 0x0066ce54: move $v0, $zero
label_0x66ce58:
    func_005668e0();  // 5668e0                                 // 0x0066ce58: jal 0x5668e0
    a0 = s1 & 0xffff;                                           // 0x0066ce5c: andi $a0, $s1, 0xffff
    if (v0 != 0) goto label_0x66ce70;                           // 0x0066ce60: bnez $v0, 0x66ce70
    /* nop */                                                   // 0x0066ce64: nop 
    goto label_0x66cf28;                                        // 0x0066ce68: b 0x66cf28
    v0 = 0;                                                     // 0x0066ce6c: move $v0, $zero
label_0x66ce70:
    v1 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0066ce70: lb $v1, -0x6124($gp)
    at = (s1 < v1) ? 1 : 0;                                     // 0x0066ce74: slt $at, $s1, $v1
    if (at == 0) goto label_0x66cf24;                           // 0x0066ce78: beqz $at, 0x66cf24
    a0 = s1 << 4;                                               // 0x0066ce7c: sll $a0, $s1, 4
    v1 = 0x48 << 16;                                            // 0x0066ce80: lui $v1, 0x48
    a0 = a0 + s1;                                               // 0x0066ce84: addu $a0, $a0, $s1
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0066ce88: addiu $v1, $v1, -0x42d0
    a0 = a0 << 8;                                               // 0x0066ce8c: sll $a0, $a0, 8
    a2 = v1 + a0;                                               // 0x0066ce90: addu $a2, $v1, $a0
    v1 = *(int8_t*)(a2);                                        // 0x0066ce94: lb $v1, 0($a2)
    if (v1 != 0) goto label_0x66cea8;                           // 0x0066ce98: bnez $v1, 0x66cea8
    v1 = (s0 < 0x190) ? 1 : 0;                                  // 0x0066ce9c: slti $v1, $s0, 0x190
    goto label_0x66cf28;                                        // 0x0066cea0: b 0x66cf28
    v0 = 0;                                                     // 0x0066cea4: move $v0, $zero
label_0x66cea8:
    if (v1 != 0) goto label_0x66cef4;                           // 0x0066cea8: bnez $v1, 0x66cef4
    a1 = 0;                                                     // 0x0066ceac: move $a1, $zero
    at = (s0 < 0x1a2) ? 1 : 0;                                  // 0x0066ceb0: slti $at, $s0, 0x1a2
    if (at == 0) goto label_0x66cef4;                           // 0x0066ceb4: beqz $at, 0x66cef4
    /* nop */                                                   // 0x0066ceb8: nop 
    goto label_0x66cee0;                                        // 0x0066cebc: b 0x66cee0
    a1 = 0;                                                     // 0x0066cec0: move $a1, $zero
label_0x66cec4:
    v1 = *(uint8_t*)((a0) + 0xc98);                             // 0x0066cec4: lbu $v1, 0xc98($a0)
    if (v1 != 0) goto label_0x66cedc;                           // 0x0066cec8: bnez $v1, 0x66cedc
    /* nop */                                                   // 0x0066cecc: nop 
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0066ced0: lbu $v0, 2($v0)
    goto label_0x66cf24;                                        // 0x0066ced4: b 0x66cf24
    *(uint8_t*)((a0) + 0xc98) = v0;                             // 0x0066ced8: sb $v0, 0xc98($a0)
label_0x66cedc:
    a1 = a1 + 1;                                                // 0x0066cedc: addiu $a1, $a1, 1
label_0x66cee0:
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x0066cee0: slti $v1, $a1, 0x20
    if (v1 != 0) goto label_0x66cec4;                           // 0x0066cee4: bnez $v1, 0x66cec4
    a0 = a2 + a1;                                               // 0x0066cee8: addu $a0, $a2, $a1
    goto label_0x66cf28;                                        // 0x0066ceec: b 0x66cf28
    v0 = 0;                                                     // 0x0066cef0: move $v0, $zero
label_0x66cef4:
    goto label_0x66cf1c;                                        // 0x0066cef4: b 0x66cf1c
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x0066cef8: slti $v1, $a1, 4
label_0x66cefc:
    v1 = *(uint8_t*)((a0) + 0xc94);                             // 0x0066cefc: lbu $v1, 0xc94($a0)
    if (v1 != 0) goto label_0x66cf14;                           // 0x0066cf00: bnez $v1, 0x66cf14
    /* nop */                                                   // 0x0066cf04: nop 
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0066cf08: lbu $v0, 2($v0)
    goto label_0x66cf24;                                        // 0x0066cf0c: b 0x66cf24
    *(uint8_t*)((a0) + 0xc94) = v0;                             // 0x0066cf10: sb $v0, 0xc94($a0)
label_0x66cf14:
    a1 = a1 + 1;                                                // 0x0066cf14: addiu $a1, $a1, 1
    v1 = (a1 < 4) ? 1 : 0;                                      // 0x0066cf18: slti $v1, $a1, 4
label_0x66cf1c:
    if (v1 != 0) goto label_0x66cefc;                           // 0x0066cf1c: bnez $v1, 0x66cefc
    a0 = a2 + a1;                                               // 0x0066cf20: addu $a0, $a2, $a1
label_0x66cf24:
    v0 = 0;                                                     // 0x0066cf24: move $v0, $zero
label_0x66cf28:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0066cf28: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066cf2c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066cf30: lq $s0, 0($sp)
    return;                                                     // 0x0066cf34: jr $ra
    sp = sp + 0x30;                                             // 0x0066cf38: addiu $sp, $sp, 0x30
}