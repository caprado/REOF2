/** @category game/state @status complete @author caprado */
void func_0066cf40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0066cf40: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0066cf44: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0066cf48: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0066cf4c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0066cf50: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0066cf54: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0066cf58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0066cf5c: sq $s0, 0($sp)
    s2 = *(int8_t*)(a0);                                        // 0x0066cf60: lb $s2, 0($a0)
    s4 = *(int16_t*)((a0) + 8);                                 // 0x0066cf64: lh $s4, 8($a0)
    if (s2 < 0) goto label_0x66cf80;                            // 0x0066cf68: bltz $s2, 0x66cf80
    v0 = *(int16_t*)((a0) + 4);                                 // 0x0066cf6c: lh $v0, 4($a0)
    s0 = (int64_t)v0 << 0x30;                                   // 0x0066cf70: dsll32 $s0, $v0, 0x10
    s0 = (int64_t)s0 >> 0x30;                                   // 0x0066cf74: dsra32 $s0, $s0, 0x10
    if (s0 >= 0) goto label_0x66cf88;                           // 0x0066cf78: bgez $s0, 0x66cf88
    s3 = 0x48 << 16;                                            // 0x0066cf7c: lui $s3, 0x48
label_0x66cf80:
    goto label_0x66d068;                                        // 0x0066cf80: b 0x66d068
    v0 = 0;                                                     // 0x0066cf84: move $v0, $zero
label_0x66cf88:
    s1 = v0 & 0xffff;                                           // 0x0066cf88: andi $s1, $v0, 0xffff
    s3 = 0x0047bd30;  // s3 + -0x42d0                           // 0x0066cf8c: addiu $s3, $s3, -0x42d0
    goto label_0x66d058;                                        // 0x0066cf90: b 0x66d058
    s5 = 0;                                                     // 0x0066cf94: move $s5, $zero
label_0x66cf98:
    v0 = *(int8_t*)(s3);                                        // 0x0066cf98: lb $v0, 0($s3)
    if (v0 == 0) goto label_0x66d050;                           // 0x0066cf9c: beqz $v0, 0x66d050
    /* nop */                                                   // 0x0066cfa0: nop 
    v0 = *(uint8_t*)((s3) + 0xbb0);                             // 0x0066cfa4: lbu $v0, 0xbb0($s3)
    if (v0 != s2) goto label_0x66d050;                          // 0x0066cfa8: bne $v0, $s2, 0x66d050
    a0 = s5 & 0xffff;                                           // 0x0066cfac: andi $a0, $s5, 0xffff
    a1 = s1;                                                    // 0x0066cfb0: move $a1, $s1
    func_005668e0();  // 5668e0                                 // 0x0066cfb4: jal 0x5668e0
    a2 = s4;                                                    // 0x0066cfb8: move $a2, $s4
    if (v0 != 0) goto label_0x66cfcc;                           // 0x0066cfbc: bnez $v0, 0x66cfcc
    v1 = (s0 < 0x190) ? 1 : 0;                                  // 0x0066cfc0: slti $v1, $s0, 0x190
    goto label_0x66d068;                                        // 0x0066cfc4: b 0x66d068
    v0 = 0;                                                     // 0x0066cfc8: move $v0, $zero
label_0x66cfcc:
    if (v1 != 0) goto label_0x66d01c;                           // 0x0066cfcc: bnez $v1, 0x66d01c
    a0 = 0;                                                     // 0x0066cfd0: move $a0, $zero
    at = (s0 < 0x1a2) ? 1 : 0;                                  // 0x0066cfd4: slti $at, $s0, 0x1a2
    if (at == 0) goto label_0x66d01c;                           // 0x0066cfd8: beqz $at, 0x66d01c
    a1 = 0;                                                     // 0x0066cfdc: move $a1, $zero
    goto label_0x66d00c;                                        // 0x0066cfe0: b 0x66d00c
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x0066cfe4: slti $v1, $a1, 0x20
label_0x66cfe8:
    a0 = v1 + 0xc98;                                            // 0x0066cfe8: addiu $a0, $v1, 0xc98
    v1 = *(uint8_t*)((v1) + 0xc98);                             // 0x0066cfec: lbu $v1, 0xc98($v1)
    if (v1 != 0) goto label_0x66d004;                           // 0x0066cff0: bnez $v1, 0x66d004
    /* nop */                                                   // 0x0066cff4: nop 
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0066cff8: lbu $v0, 2($v0)
    goto label_0x66d050;                                        // 0x0066cffc: b 0x66d050
    *(uint8_t*)(a0) = v0;                                       // 0x0066d000: sb $v0, 0($a0)
label_0x66d004:
    a1 = a1 + 1;                                                // 0x0066d004: addiu $a1, $a1, 1
    v1 = (a1 < 0x20) ? 1 : 0;                                   // 0x0066d008: slti $v1, $a1, 0x20
label_0x66d00c:
    if (v1 != 0) goto label_0x66cfe8;                           // 0x0066d00c: bnez $v1, 0x66cfe8
    v1 = s3 + a1;                                               // 0x0066d010: addu $v1, $s3, $a1
    goto label_0x66d054;                                        // 0x0066d014: b 0x66d054
    s5 = s5 + 1;                                                // 0x0066d018: addiu $s5, $s5, 1
label_0x66d01c:
    goto label_0x66d048;                                        // 0x0066d01c: b 0x66d048
    v1 = (a0 < 4) ? 1 : 0;                                      // 0x0066d020: slti $v1, $a0, 4
label_0x66d024:
    a1 = v1 + 0xc94;                                            // 0x0066d024: addiu $a1, $v1, 0xc94
    v1 = *(uint8_t*)((v1) + 0xc94);                             // 0x0066d028: lbu $v1, 0xc94($v1)
    if (v1 != 0) goto label_0x66d040;                           // 0x0066d02c: bnez $v1, 0x66d040
    /* nop */                                                   // 0x0066d030: nop 
    v0 = *(uint8_t*)((v0) + 2);                                 // 0x0066d034: lbu $v0, 2($v0)
    goto label_0x66d050;                                        // 0x0066d038: b 0x66d050
    *(uint8_t*)(a1) = v0;                                       // 0x0066d03c: sb $v0, 0($a1)
label_0x66d040:
    a0 = a0 + 1;                                                // 0x0066d040: addiu $a0, $a0, 1
    v1 = (a0 < 4) ? 1 : 0;                                      // 0x0066d044: slti $v1, $a0, 4
label_0x66d048:
    if (v1 != 0) goto label_0x66d024;                           // 0x0066d048: bnez $v1, 0x66d024
    v1 = s3 + a0;                                               // 0x0066d04c: addu $v1, $s3, $a0
label_0x66d050:
    s5 = s5 + 1;                                                // 0x0066d050: addiu $s5, $s5, 1
label_0x66d054:
    s3 = s3 + 0x1100;                                           // 0x0066d054: addiu $s3, $s3, 0x1100
label_0x66d058:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0066d058: lb $v0, -0x6124($gp)
    v0 = (s5 < v0) ? 1 : 0;                                     // 0x0066d05c: slt $v0, $s5, $v0
    if (v0 != 0) goto label_0x66cf98;                           // 0x0066d060: bnez $v0, 0x66cf98
    v0 = 0;                                                     // 0x0066d064: move $v0, $zero
label_0x66d068:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0066d068: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0066d06c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0066d070: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0066d074: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0066d078: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0066d07c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0066d080: lq $s0, 0($sp)
    return;                                                     // 0x0066d084: jr $ra
    sp = sp + 0x70;                                             // 0x0066d088: addiu $sp, $sp, 0x70
}