void func_00570cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00570cc0: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x00570cc4: sd $ra, 0xc0($sp)
    *(vec128_t*)((sp) + 0xb0) = fp;                             // 0x00570cc8: sq $fp, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x00570ccc: sq $s7, 0xa0($sp)
    fp = t0;                                                    // 0x00570cd0: move $fp, $t0
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x00570cd4: sq $s6, 0x90($sp)
    s7 = a3;                                                    // 0x00570cd8: move $s7, $a3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00570cdc: sq $s5, 0x80($sp)
    s6 = a2;                                                    // 0x00570ce0: move $s6, $a2
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00570ce4: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00570ce8: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570cec: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00570cf0: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00570cf4: sq $s2, 0x50($sp)
    s3 = t1;                                                    // 0x00570cf8: move $s3, $t1
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570cfc: sq $s1, 0x40($sp)
    s2 = t2;                                                    // 0x00570d00: move $s2, $t2
    s1 = t3;                                                    // 0x00570d04: move $s1, $t3
    a0 = a2 & 0xffff;                                           // 0x00570d08: andi $a0, $a2, 0xffff
    a1 = a3 & 0xffff;                                           // 0x00570d0c: andi $a1, $a3, 0xffff
    func_005720e0();  // 5720e0                                 // 0x00570d10: jal 0x5720e0
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570d14: sq $s0, 0x30($sp)
    v0 = s1 & 0xff;                                             // 0x00570d18: andi $v0, $s1, 0xff
    if (v0 <= 0) goto label_0x570d48;                           // 0x00570d1c: blez $v0, 0x570d48
    a0 = s3;                                                    // 0x00570d20: move $a0, $s3
    at = (v0 < 4) ? 1 : 0;                                      // 0x00570d24: slti $at, $v0, 4
    if (at == 0) goto label_0x570d44;                           // 0x00570d28: beqz $at, 0x570d44
    /* nop */                                                   // 0x00570d2c: nop 
    v0 = s2 & 0xffff;                                           // 0x00570d30: andi $v0, $s2, 0xffff
    at = (v0 < 0x11) ? 1 : 0;                                   // 0x00570d34: slti $at, $v0, 0x11
    if (at != 0) goto label_0x570d44;                           // 0x00570d38: bnez $at, 0x570d44
    /* nop */                                                   // 0x00570d3c: nop 
    s2 = 0x10;                                                  // 0x00570d40: daddiu $s2, $zero, 0x10
label_0x570d44:
    a0 = s3;                                                    // 0x00570d44: move $a0, $s3
label_0x570d48:
    func_0010ae00();  // 10ae00                                 // 0x00570d48: jal 0x10ae00
    s0 = s2 & 0xffff;                                           // 0x00570d4c: andi $s0, $s2, 0xffff
    at = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x00570d50: sltu $at, $s0, $v0
    if (at == 0) goto label_0x570d64;                           // 0x00570d54: beqz $at, 0x570d64
    at = (s0 < 0x100) ? 1 : 0;                                  // 0x00570d58: slti $at, $s0, 0x100
    s3 = 0x5f << 16;                                            // 0x00570d5c: lui $s3, 0x5f
    s3 = 0x005f1d98;  // s3 + 0x1d98                            // 0x00570d60: addiu $s3, $s3, 0x1d98
label_0x570d64:
    if (at != 0) goto label_0x570d70;                           // 0x00570d64: bnez $at, 0x570d70
    /* nop */                                                   // 0x00570d68: nop 
    s2 = 0xff;                                                  // 0x00570d6c: daddiu $s2, $zero, 0xff
label_0x570d70:
    *(uint64_t*)(sp) = s1;                                      // 0x00570d70: sd $s1, 0($sp)
    v0 = s2 & 0xff;                                             // 0x00570d74: andi $v0, $s2, 0xff
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00570d78: sd $v0, 8($sp)
    a2 = s5;                                                    // 0x00570d7c: move $a2, $s5
    *(uint64_t*)((sp) + 0x10) = fp;                             // 0x00570d80: sd $fp, 0x10($sp)
    v0 = 0x5f << 16;                                            // 0x00570d84: lui $v0, 0x5f
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00570d88: sd $s3, 0x18($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00570d8c: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00570d90: sd $v0, 0x20($sp)
    a3 = s4;                                                    // 0x00570d94: move $a3, $s4
    v0 = 0xff00 << 16;                                          // 0x00570d98: lui $v0, 0xff00
    t0 = s6;                                                    // 0x00570d9c: move $t0, $s6
    t1 = s7;                                                    // 0x00570da0: move $t1, $s7
    a0 = 7;                                                     // 0x00570da4: addiu $a0, $zero, 7
    a1 = 1;                                                     // 0x00570da8: addiu $a1, $zero, 1
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570dac: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00570db0: jal 0x563530
    t3 = 0x10;                                                  // 0x00570db4: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x00570db8: ld $ra, 0xc0($sp)
    fp = *(vec128_t*)((sp) + 0xb0);                             // 0x00570dbc: lq $fp, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x00570dc0: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x00570dc4: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x00570dc8: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00570dcc: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00570dd0: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00570dd4: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00570dd8: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00570ddc: lq $s0, 0x30($sp)
    return;                                                     // 0x00570de0: jr $ra
    sp = sp + 0xd0;                                             // 0x00570de4: addiu $sp, $sp, 0xd0
}