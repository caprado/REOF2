void func_00570b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00570b90: addiu $sp, $sp, -0xd0
    *(uint64_t*)((sp) + 0xc0) = ra;                             // 0x00570b94: sd $ra, 0xc0($sp)
    *(vec128_t*)((sp) + 0xb0) = fp;                             // 0x00570b98: sq $fp, 0xb0($sp)
    *(vec128_t*)((sp) + 0xa0) = s7;                             // 0x00570b9c: sq $s7, 0xa0($sp)
    fp = t0;                                                    // 0x00570ba0: move $fp, $t0
    *(vec128_t*)((sp) + 0x90) = s6;                             // 0x00570ba4: sq $s6, 0x90($sp)
    s7 = a3;                                                    // 0x00570ba8: move $s7, $a3
    *(vec128_t*)((sp) + 0x80) = s5;                             // 0x00570bac: sq $s5, 0x80($sp)
    s6 = a2;                                                    // 0x00570bb0: move $s6, $a2
    *(vec128_t*)((sp) + 0x70) = s4;                             // 0x00570bb4: sq $s4, 0x70($sp)
    s5 = a0;                                                    // 0x00570bb8: move $s5, $a0
    *(vec128_t*)((sp) + 0x60) = s3;                             // 0x00570bbc: sq $s3, 0x60($sp)
    s4 = a1;                                                    // 0x00570bc0: move $s4, $a1
    *(vec128_t*)((sp) + 0x50) = s2;                             // 0x00570bc4: sq $s2, 0x50($sp)
    s3 = t1;                                                    // 0x00570bc8: move $s3, $t1
    *(vec128_t*)((sp) + 0x40) = s1;                             // 0x00570bcc: sq $s1, 0x40($sp)
    s2 = t2;                                                    // 0x00570bd0: move $s2, $t2
    s1 = t3;                                                    // 0x00570bd4: move $s1, $t3
    a0 = a2 & 0xffff;                                           // 0x00570bd8: andi $a0, $a2, 0xffff
    a1 = a3 & 0xffff;                                           // 0x00570bdc: andi $a1, $a3, 0xffff
    func_005720e0();  // 5720e0                                 // 0x00570be0: jal 0x5720e0
    *(vec128_t*)((sp) + 0x30) = s0;                             // 0x00570be4: sq $s0, 0x30($sp)
    v0 = s1 & 0xff;                                             // 0x00570be8: andi $v0, $s1, 0xff
    if (v0 <= 0) goto label_0x570c18;                           // 0x00570bec: blez $v0, 0x570c18
    a0 = s3;                                                    // 0x00570bf0: move $a0, $s3
    at = (v0 < 4) ? 1 : 0;                                      // 0x00570bf4: slti $at, $v0, 4
    if (at == 0) goto label_0x570c14;                           // 0x00570bf8: beqz $at, 0x570c14
    /* nop */                                                   // 0x00570bfc: nop 
    v0 = s2 & 0xffff;                                           // 0x00570c00: andi $v0, $s2, 0xffff
    at = (v0 < 0x11) ? 1 : 0;                                   // 0x00570c04: slti $at, $v0, 0x11
    if (at != 0) goto label_0x570c14;                           // 0x00570c08: bnez $at, 0x570c14
    /* nop */                                                   // 0x00570c0c: nop 
    s2 = 0x10;                                                  // 0x00570c10: daddiu $s2, $zero, 0x10
label_0x570c14:
    a0 = s3;                                                    // 0x00570c14: move $a0, $s3
label_0x570c18:
    func_0010ae00();  // 10ae00                                 // 0x00570c18: jal 0x10ae00
    s0 = s2 & 0xffff;                                           // 0x00570c1c: andi $s0, $s2, 0xffff
    at = ((unsigned)s0 < (unsigned)v0) ? 1 : 0;                 // 0x00570c20: sltu $at, $s0, $v0
    if (at == 0) goto label_0x570c34;                           // 0x00570c24: beqz $at, 0x570c34
    at = (s0 < 0x100) ? 1 : 0;                                  // 0x00570c28: slti $at, $s0, 0x100
    s3 = 0x5f << 16;                                            // 0x00570c2c: lui $s3, 0x5f
    s3 = 0x005f1d98;  // s3 + 0x1d98                            // 0x00570c30: addiu $s3, $s3, 0x1d98
label_0x570c34:
    if (at != 0) goto label_0x570c40;                           // 0x00570c34: bnez $at, 0x570c40
    /* nop */                                                   // 0x00570c38: nop 
    s2 = 0xff;                                                  // 0x00570c3c: daddiu $s2, $zero, 0xff
label_0x570c40:
    *(uint64_t*)(sp) = s1;                                      // 0x00570c40: sd $s1, 0($sp)
    v0 = s2 & 0xff;                                             // 0x00570c44: andi $v0, $s2, 0xff
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00570c48: sd $v0, 8($sp)
    a2 = s5;                                                    // 0x00570c4c: move $a2, $s5
    *(uint64_t*)((sp) + 0x10) = fp;                             // 0x00570c50: sd $fp, 0x10($sp)
    v0 = 0x5f << 16;                                            // 0x00570c54: lui $v0, 0x5f
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00570c58: sd $s3, 0x18($sp)
    v0 = 0x005f1d98;  // v0 + 0x1d98                            // 0x00570c5c: addiu $v0, $v0, 0x1d98
    *(uint64_t*)((sp) + 0x20) = v0;                             // 0x00570c60: sd $v0, 0x20($sp)
    a3 = s4;                                                    // 0x00570c64: move $a3, $s4
    v0 = 0xff00 << 16;                                          // 0x00570c68: lui $v0, 0xff00
    t0 = s6;                                                    // 0x00570c6c: move $t0, $s6
    t1 = s7;                                                    // 0x00570c70: move $t1, $s7
    a0 = 6;                                                     // 0x00570c74: addiu $a0, $zero, 6
    a1 = 1;                                                     // 0x00570c78: addiu $a1, $zero, 1
    t2 = 0xff000001;  // v0 | 1                                 // 0x00570c7c: ori $t2, $v0, 1
    func_00563530();  // 563530                                 // 0x00570c80: jal 0x563530
    t3 = 0x10;                                                  // 0x00570c84: addiu $t3, $zero, 0x10
    ra = *(int64_t*)((sp) + 0xc0);                              // 0x00570c88: ld $ra, 0xc0($sp)
    fp = *(vec128_t*)((sp) + 0xb0);                             // 0x00570c8c: lq $fp, 0xb0($sp)
    s7 = *(vec128_t*)((sp) + 0xa0);                             // 0x00570c90: lq $s7, 0xa0($sp)
    s6 = *(vec128_t*)((sp) + 0x90);                             // 0x00570c94: lq $s6, 0x90($sp)
    s5 = *(vec128_t*)((sp) + 0x80);                             // 0x00570c98: lq $s5, 0x80($sp)
    s4 = *(vec128_t*)((sp) + 0x70);                             // 0x00570c9c: lq $s4, 0x70($sp)
    s3 = *(vec128_t*)((sp) + 0x60);                             // 0x00570ca0: lq $s3, 0x60($sp)
    s2 = *(vec128_t*)((sp) + 0x50);                             // 0x00570ca4: lq $s2, 0x50($sp)
    s1 = *(vec128_t*)((sp) + 0x40);                             // 0x00570ca8: lq $s1, 0x40($sp)
    s0 = *(vec128_t*)((sp) + 0x30);                             // 0x00570cac: lq $s0, 0x30($sp)
    return;                                                     // 0x00570cb0: jr $ra
    sp = sp + 0xd0;                                             // 0x00570cb4: addiu $sp, $sp, 0xd0
}