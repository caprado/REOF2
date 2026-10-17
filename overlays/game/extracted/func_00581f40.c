void func_00581f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581f40: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x00581f44: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581f48: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581f4c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00581f50: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x00581f54: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x00581f58: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x00581f5c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00581f60: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x00581f64: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x00581f68: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x00581f6c: lbu $v0, 8($a0)
    if (v0 != v1) goto label_0x58200c;                          // 0x00581f70: bne $v0, $v1, 0x58200c
    s0 = a0;                                                    // 0x00581f74: move $s0, $a0
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x00581f78: lbu $v0, 9($s0)
    if (v0 != 0) goto label_0x58200c;                           // 0x00581f7c: bnez $v0, 0x58200c
    /* nop */                                                   // 0x00581f80: nop 
    v0 = *(uint8_t*)((s0) + 0x188);                             // 0x00581f84: lbu $v0, 0x188($s0)
    if (v0 == 0) goto label_0x581fd0;                           // 0x00581f88: beqz $v0, 0x581fd0
    a0 = v1;                                                    // 0x00581f8c: move $a0, $v1
    func_001ae5c0();  // 1ae5c0                                 // 0x00581f90: jal 0x1ae5c0
    a0 = v1;                                                    // 0x00581f94: move $a0, $v1
    v1 = v0 & 0xffff;                                           // 0x00581f98: andi $v1, $v0, 0xffff
    v0 = 0xa;                                                   // 0x00581f9c: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00581fa0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00581fa4: nop 
    /* nop */                                                   // 0x00581fa8: nop 
    v0 = hi;                                                    // 0x00581fac: mfhi $v0
    at = (v0 < 3) ? 1 : 0;                                      // 0x00581fb0: slti $at, $v0, 3
    if (at == 0) goto label_0x581fc4;                           // 0x00581fb4: beqz $at, 0x581fc4
    /* nop */                                                   // 0x00581fb8: nop 
    goto label_0x582010;                                        // 0x00581fbc: b 0x582010
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00581fc0: sb $zero, 9($s0)
label_0x581fc4:
    v0 = 1;                                                     // 0x00581fc4: addiu $v0, $zero, 1
    goto label_0x582010;                                        // 0x00581fc8: b 0x582010
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00581fcc: sb $v0, 9($s0)
label_0x581fd0:
    func_001ae5c0();  // 1ae5c0                                 // 0x00581fd0: jal 0x1ae5c0
    /* nop */                                                   // 0x00581fd4: nop 
    v1 = v0 & 0xffff;                                           // 0x00581fd8: andi $v1, $v0, 0xffff
    v0 = 0xa;                                                   // 0x00581fdc: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00581fe0: div $zero, $v1, $v0
    /* nop */                                                   // 0x00581fe4: nop 
    /* nop */                                                   // 0x00581fe8: nop 
    v0 = hi;                                                    // 0x00581fec: mfhi $v0
    if (v0 > 0) goto label_0x582000;                            // 0x00581ff0: bgtz $v0, 0x582000
    /* nop */                                                   // 0x00581ff4: nop 
    goto label_0x582010;                                        // 0x00581ff8: b 0x582010
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00581ffc: sb $zero, 9($s0)
label_0x582000:
    v0 = 1;                                                     // 0x00582000: addiu $v0, $zero, 1
    goto label_0x582010;                                        // 0x00582004: b 0x582010
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x00582008: sb $v0, 9($s0)
label_0x58200c:
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0058200c: sb $zero, 9($s0)
label_0x582010:
    func_00582430();  // 582430                                 // 0x00582010: jal 0x582430
    a0 = s0;                                                    // 0x00582014: move $a0, $s0
    v1 = 1;                                                     // 0x00582018: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x0058201c: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00582020: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00582024: lq $s0, 0($sp)
    return;                                                     // 0x00582028: jr $ra
    sp = sp + 0x20;                                             // 0x0058202c: addiu $sp, $sp, 0x20
}