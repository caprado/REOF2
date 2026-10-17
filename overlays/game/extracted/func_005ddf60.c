void func_005ddf60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ddf60: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005ddf64: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ddf68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ddf6c: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 8);                                 // 0x005ddf70: lbu $v0, 8($a0)
    *(uint8_t*)((a0) + 0xbfc) = v0;                             // 0x005ddf74: sb $v0, 0xbfc($a0)
    v0 = *(uint8_t*)((a0) + 9);                                 // 0x005ddf78: lbu $v0, 9($a0)
    *(uint8_t*)((a0) + 0xbfd) = v0;                             // 0x005ddf7c: sb $v0, 0xbfd($a0)
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005ddf80: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x005ddf84: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x005ddf88: sb $zero, 0xb($a0)
    v0 = *(uint8_t*)((a0) + 0xbfc);                             // 0x005ddf8c: lbu $v0, 0xbfc($a0)
    if (v0 != v1) goto label_0x5ddfb8;                          // 0x005ddf90: bne $v0, $v1, 0x5ddfb8
    s0 = a0;                                                    // 0x005ddf94: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005ddf98: lbu $v1, 0xbfd($s0)
    v0 = 4;                                                     // 0x005ddf9c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x5ddfbc;                          // 0x005ddfa0: bne $v1, $v0, 0x5ddfbc
    a0 = 1;                                                     // 0x005ddfa4: addiu $a0, $zero, 1
    v0 = 5;                                                     // 0x005ddfa8: addiu $v0, $zero, 5
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005ddfac: sb $v0, 9($s0)
    goto label_0x5de01c;                                        // 0x005ddfb0: b 0x5de01c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005ddfb4: sb $zero, 0xb($s0)
label_0x5ddfb8:
    a0 = 1;                                                     // 0x005ddfb8: addiu $a0, $zero, 1
label_0x5ddfbc:
    func_001ae5c0();  // 1ae5c0                                 // 0x005ddfbc: jal 0x1ae5c0
    /* nop */                                                   // 0x005ddfc0: nop 
    v0 = v0 & 0xffff;                                           // 0x005ddfc4: andi $v0, $v0, 0xffff
    a0 = 0xa;                                                   // 0x005ddfc8: addiu $a0, $zero, 0xa
    lo = v0 / a0; hi = v0 % a0;                                 // 0x005ddfcc: div $zero, $v0, $a0
    /* nop */                                                   // 0x005ddfd0: nop 
    /* nop */                                                   // 0x005ddfd4: nop 
    v0 = hi;                                                    // 0x005ddfd8: mfhi $v0
    v0 = v0 & 0xffff;                                           // 0x005ddfdc: andi $v0, $v0, 0xffff
    at = (v0 < 7) ? 1 : 0;                                      // 0x005ddfe0: slti $at, $v0, 7
    if (at == 0) goto label_0x5de014;                           // 0x005ddfe4: beqz $at, 0x5de014
    /* nop */                                                   // 0x005ddfe8: nop 
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005ddfec: sb $zero, 9($s0)
    v1 = 1;                                                     // 0x005ddff0: addiu $v1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xbfc);                             // 0x005ddff4: lbu $v0, 0xbfc($s0)
    if (v0 != v1) goto label_0x5de01c;                          // 0x005ddff8: bne $v0, $v1, 0x5de01c
    /* nop */                                                   // 0x005ddffc: nop 
    v0 = *(uint8_t*)((s0) + 0xbfd);                             // 0x005de000: lbu $v0, 0xbfd($s0)
    if (v0 != v1) goto label_0x5de01c;                          // 0x005de004: bne $v0, $v1, 0x5de01c
    /* nop */                                                   // 0x005de008: nop 
    goto label_0x5de01c;                                        // 0x005de00c: b 0x5de01c
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x005de010: sb $a0, 0xa($s0)
label_0x5de014:
    v0 = 1;                                                     // 0x005de014: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x005de018: sb $v0, 9($s0)
label_0x5de01c:
    func_005de700();  // 5de700                                 // 0x005de01c: jal 0x5de700
    a0 = s0;                                                    // 0x005de020: move $a0, $s0
    v1 = 1;                                                     // 0x005de024: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x005de028: sb $v1, 0xc54($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005de02c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005de030: lq $s0, 0($sp)
    return;                                                     // 0x005de034: jr $ra
    sp = sp + 0x20;                                             // 0x005de038: addiu $sp, $sp, 0x20
}