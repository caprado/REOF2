void func_006f6f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f6f10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f6f14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f6f18: sq $s0, 0($sp)
    a1 = *(int32_t*)((a0) + 0x24);                              // 0x006f6f1c: lw $a1, 0x24($a0)
    if (a1 == 0) goto label_0x6f7020;                           // 0x006f6f20: beqz $a1, 0x6f7020
    s0 = a0;                                                    // 0x006f6f24: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006f6f28: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006f6f2c: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006f6f30: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006f6f34: sb $v0, 0xbfd($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006f6f38: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006f6f3c: sb $zero, 0xb($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x006f6f40: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x6f6f5c;                           // 0x006f6f44: beqz $v0, 0x6f6f5c
    v1 = 1;                                                     // 0x006f6f48: addiu $v1, $zero, 1
    v0 = 0xa;                                                   // 0x006f6f4c: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f6f50: sb $v1, 8($s0)
    goto label_0x6f7010;                                        // 0x006f6f54: b 0x6f7010
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f6f58: sb $v0, 9($s0)
label_0x6f6f5c:
    a2 = *(uint8_t*)((s0) + 0xc42);                             // 0x006f6f5c: lbu $a2, 0xc42($s0)
    v0 = *(uint8_t*)((s0) + 0xc43);                             // 0x006f6f60: lbu $v0, 0xc43($s0)
    v1 = a2 << 2;                                               // 0x006f6f64: sll $v1, $a2, 2
    v1 = v1 + a2;                                               // 0x006f6f68: addu $v1, $v1, $a2
    v0 = v0 << 1;                                               // 0x006f6f6c: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x006f6f70: sll $v1, $v1, 2
    v1 = v1 + s0;                                               // 0x006f6f74: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x006f6f78: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x006f6f7c: lh $v0, 0xc00($v0)
    v0 = (v0 < 0xfa) ? 1 : 0;                                   // 0x006f6f80: slti $v0, $v0, 0xfa
    if (v0 != 0) goto label_0x6f6f9c;                           // 0x006f6f84: bnez $v0, 0x6f6f9c
    v1 = 1;                                                     // 0x006f6f88: addiu $v1, $zero, 1
    v0 = *(int32_t*)((a1) + 0xbb8);                             // 0x006f6f8c: lw $v0, 0xbb8($a1)
    v0 = v0 & 0x8dc8;                                           // 0x006f6f90: andi $v0, $v0, 0x8dc8
    if (v0 == 0) goto label_0x6f6fac;                           // 0x006f6f94: beqz $v0, 0x6f6fac
    v0 = 0x4448 << 16;                                          // 0x006f6f98: lui $v0, 0x4448
label_0x6f6f9c:
    v0 = 8;                                                     // 0x006f6f9c: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f6fa0: sb $v1, 8($s0)
    goto label_0x6f7010;                                        // 0x006f6fa4: b 0x6f7010
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f6fa8: sb $v0, 9($s0)
label_0x6f6fac:
    a2 = 1 << 16;                                               // 0x006f6fac: lui $a2, 1
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f6fb0: mtc1 $v0, $f12
    func_00611720();  // 611720                                 // 0x006f6fb4: jal 0x611720
    a3 = 0xa;                                                   // 0x006f6fb8: addiu $a3, $zero, 0xa
    if (v0 != 0) goto label_0x6f6fd8;                           // 0x006f6fbc: bnez $v0, 0x6f6fd8
    a0 = 1;                                                     // 0x006f6fc0: addiu $a0, $zero, 1
    v1 = 1;                                                     // 0x006f6fc4: addiu $v1, $zero, 1
    v0 = 8;                                                     // 0x006f6fc8: addiu $v0, $zero, 8
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f6fcc: sb $v1, 8($s0)
    goto label_0x6f7010;                                        // 0x006f6fd0: b 0x6f7010
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f6fd4: sb $v0, 9($s0)
label_0x6f6fd8:
    func_001ae5c0();  // 1ae5c0                                 // 0x006f6fd8: jal 0x1ae5c0
    /* nop */                                                   // 0x006f6fdc: nop 
    v0 = v0 & 0xffff;                                           // 0x006f6fe0: andi $v0, $v0, 0xffff
    v0 = v0 & 0xf;                                              // 0x006f6fe4: andi $v0, $v0, 0xf
    at = (v0 < 0xa) ? 1 : 0;                                    // 0x006f6fe8: slti $at, $v0, 0xa
    if (at == 0) goto label_0x6f7004;                           // 0x006f6fec: beqz $at, 0x6f7004
    v1 = 2;                                                     // 0x006f6ff0: addiu $v1, $zero, 2
    v0 = 2;                                                     // 0x006f6ff4: addiu $v0, $zero, 2
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006f6ff8: sb $v0, 8($s0)
    goto label_0x6f7010;                                        // 0x006f6ffc: b 0x6f7010
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006f7000: sb $zero, 9($s0)
label_0x6f7004:
    v0 = 1;                                                     // 0x006f7004: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006f7008: sb $v1, 8($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006f700c: sb $v0, 9($s0)
label_0x6f7010:
    func_006f70d0();  // 6f70d0                                 // 0x006f7010: jal 0x6f70d0
    a0 = s0;                                                    // 0x006f7014: move $a0, $s0
    v1 = 1;                                                     // 0x006f7018: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006f701c: sb $v1, 0xc54($s0)
label_0x6f7020:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f7020: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f7024: lq $s0, 0($sp)
    return;                                                     // 0x006f7028: jr $ra
    sp = sp + 0x20;                                             // 0x006f702c: addiu $sp, $sp, 0x20
}