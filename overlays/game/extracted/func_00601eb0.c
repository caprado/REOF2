void func_00601eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00601eb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00601eb4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00601eb8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x00601ebc: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x601ed0;                           // 0x00601ec0: beqz $v0, 0x601ed0
    s0 = a0;                                                    // 0x00601ec4: move $s0, $a0
    goto label_0x602030;                                        // 0x00601ec8: b 0x602030
    v0 = 0;                                                     // 0x00601ecc: move $v0, $zero
label_0x601ed0:
    func_001afb80();  // 1afb80                                 // 0x00601ed0: jal 0x1afb80
    /* nop */                                                   // 0x00601ed4: nop 
    v1 = 1;                                                     // 0x00601ed8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x601f04;                          // 0x00601edc: bne $v0, $v1, 0x601f04
    a0 = s0;                                                    // 0x00601ee0: move $a0, $s0
    at = 0x49 << 16;                                            // 0x00601ee4: lui $at, 0x49
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x00601ee8: lbu $v0, 3($s0)
    v1 = g_004912be;  // Global at 0x004912be                   // 0x00601eec: lbu $v1, 0x12be($at)
    v0 = v0 + 1;                                                // 0x00601ef0: addiu $v0, $v0, 1
    if (v1 != v0) goto label_0x601f04;                          // 0x00601ef4: bne $v1, $v0, 0x601f04
    v0 = 0;                                                     // 0x00601ef8: move $v0, $zero
    goto label_0x602034;                                        // 0x00601efc: b 0x602034
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00601f00: ld $ra, 0x10($sp)
label_0x601f04:
    func_006243c0();  // 6243c0                                 // 0x00601f04: jal 0x6243c0
    /* nop */                                                   // 0x00601f08: nop 
    if (v0 == 0) goto label_0x601f1c;                           // 0x00601f0c: beqz $v0, 0x601f1c
    /* nop */                                                   // 0x00601f10: nop 
    goto label_0x602030;                                        // 0x00601f14: b 0x602030
    v0 = 1;                                                     // 0x00601f18: addiu $v0, $zero, 1
label_0x601f1c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00601f1c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x601f40;                           // 0x00601f20: bnez $v0, 0x601f40
    a0 = s0;                                                    // 0x00601f24: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00601f28: jal 0x623710
    /* nop */                                                   // 0x00601f2c: nop 
    if (v0 == 0) goto label_0x601f40;                           // 0x00601f30: beqz $v0, 0x601f40
    /* nop */                                                   // 0x00601f34: nop 
    goto label_0x602030;                                        // 0x00601f38: b 0x602030
    v0 = 1;                                                     // 0x00601f3c: addiu $v0, $zero, 1
label_0x601f40:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00601f40: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x601f64;                           // 0x00601f44: bnez $v0, 0x601f64
    a0 = s0;                                                    // 0x00601f48: move $a0, $s0
    func_00623720();  // 623720                                 // 0x00601f4c: jal 0x623720
    /* nop */                                                   // 0x00601f50: nop 
    if (v0 == 0) goto label_0x601f64;                           // 0x00601f54: beqz $v0, 0x601f64
    /* nop */                                                   // 0x00601f58: nop 
    goto label_0x602030;                                        // 0x00601f5c: b 0x602030
    v0 = 1;                                                     // 0x00601f60: addiu $v0, $zero, 1
label_0x601f64:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00601f64: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x601f88;                           // 0x00601f68: bnez $v0, 0x601f88
    a0 = s0;                                                    // 0x00601f6c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00601f70: jal 0x624330
    /* nop */                                                   // 0x00601f74: nop 
    if (v0 == 0) goto label_0x601f88;                           // 0x00601f78: beqz $v0, 0x601f88
    /* nop */                                                   // 0x00601f7c: nop 
    goto label_0x602030;                                        // 0x00601f80: b 0x602030
    v0 = 1;                                                     // 0x00601f84: addiu $v0, $zero, 1
label_0x601f88:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00601f88: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x601fac;                           // 0x00601f8c: bnez $v0, 0x601fac
    a0 = s0;                                                    // 0x00601f90: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00601f94: jal 0x623e60
    /* nop */                                                   // 0x00601f98: nop 
    if (v0 == 0) goto label_0x601fac;                           // 0x00601f9c: beqz $v0, 0x601fac
    /* nop */                                                   // 0x00601fa0: nop 
    goto label_0x602030;                                        // 0x00601fa4: b 0x602030
    v0 = 1;                                                     // 0x00601fa8: addiu $v0, $zero, 1
label_0x601fac:
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00601fac: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x00601fb0: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x601fe0;                           // 0x00601fb4: beqz $v0, 0x601fe0
    v1 = 1;                                                     // 0x00601fb8: addiu $v1, $zero, 1
    v0 = 0xde;                                                  // 0x00601fbc: addiu $v0, $zero, 0xde
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00601fc0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00601fc4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00601fc8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00601fcc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00601fd0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00601fd4: sb $zero, 0xb($s0)
    goto label_0x602030;                                        // 0x00601fd8: b 0x602030
    v0 = 1;                                                     // 0x00601fdc: addiu $v0, $zero, 1
label_0x601fe0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00601fe0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602004;                           // 0x00601fe4: bnez $v0, 0x602004
    a0 = s0;                                                    // 0x00601fe8: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x00601fec: jal 0x622a10
    a1 = 2;                                                     // 0x00601ff0: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x602004;                           // 0x00601ff4: beqz $v0, 0x602004
    /* nop */                                                   // 0x00601ff8: nop 
    goto label_0x602030;                                        // 0x00601ffc: b 0x602030
    v0 = 1;                                                     // 0x00602000: addiu $v0, $zero, 1
label_0x602004:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00602004: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x602030;                           // 0x00602008: bnez $v0, 0x602030
    v0 = 0;                                                     // 0x0060200c: move $v0, $zero
    a0 = s0;                                                    // 0x00602010: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x00602014: jal 0x622be0
    a1 = 2;                                                     // 0x00602018: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x60202c;                           // 0x0060201c: beqz $v0, 0x60202c
    /* nop */                                                   // 0x00602020: nop 
    goto label_0x602030;                                        // 0x00602024: b 0x602030
    v0 = 1;                                                     // 0x00602028: addiu $v0, $zero, 1
label_0x60202c:
    v0 = 0;                                                     // 0x0060202c: move $v0, $zero
label_0x602030:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00602030: ld $ra, 0x10($sp)
label_0x602034:
    s0 = *(vec128_t*)(sp);                                      // 0x00602034: lq $s0, 0($sp)
    return;                                                     // 0x00602038: jr $ra
    sp = sp + 0x20;                                             // 0x0060203c: addiu $sp, $sp, 0x20
}