void func_006d5aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006d5aa8: addiu $sp, $sp, -0xc0
    v0 = a0;                                                    // 0x006d5aac: move $v0, $a0
    *(uint64_t*)((sp) + 0xa0) = s6;                             // 0x006d5ab0: sd $s6, 0xa0($sp)
    *(uint64_t*)((sp) + 0x80) = s4;                             // 0x006d5ab4: sd $s4, 0x80($sp)
    s6 = -1;                                                    // 0x006d5ab8: addiu $s6, $zero, -1
    *(uint64_t*)((sp) + 0x70) = s3;                             // 0x006d5abc: sd $s3, 0x70($sp)
    s4 = a1;                                                    // 0x006d5ac0: move $s4, $a1
    *(uint64_t*)((sp) + 0x50) = s1;                             // 0x006d5ac4: sd $s1, 0x50($sp)
    s3 = 0;                                                     // 0x006d5ac8: move $s3, $zero
    *(uint64_t*)((sp) + 0xb0) = ra;                             // 0x006d5acc: sd $ra, 0xb0($sp)
    s1 = 0;                                                     // 0x006d5ad0: move $s1, $zero
    *(uint64_t*)((sp) + 0x90) = s5;                             // 0x006d5ad4: sd $s5, 0x90($sp)
    *(uint64_t*)((sp) + 0x60) = s2;                             // 0x006d5ad8: sd $s2, 0x60($sp)
    if (v0 != 0) goto label_0x6d5aec;                           // 0x006d5adc: bnez $v0, 0x6d5aec
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x006d5ae0: sd $s0, 0x40($sp)
    goto label_0x6d5c3c;                                        // 0x006d5ae4: b 0x6d5c3c
    v0 = 0;                                                     // 0x006d5ae8: move $v0, $zero
label_0x6d5aec:
    a0 = *(int32_t*)((v0) + 0x14);                              // 0x006d5aec: lw $a0, 0x14($v0)
    s5 = 0x102;                                                 // 0x006d5af0: addiu $s5, $zero, 0x102
    v1 = *(int32_t*)((v0) + 0xc);                               // 0x006d5af4: lw $v1, 0xc($v0)
    s0 = sp;                                                    // 0x006d5af8: move $s0, $sp
    v0 = *(int32_t*)((v0) + 0x10);                              // 0x006d5afc: lw $v0, 0x10($v0)
    s2 = sp + 0xc;                                              // 0x006d5b00: addiu $s2, $sp, 0xc
    *(uint32_t*)(sp) = v1;                                      // 0x006d5b04: sw $v1, 0($sp)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006d5b08: sw $v0, 4($sp)
    *(uint32_t*)((sp) + 8) = a0;                                // 0x006d5b0c: sw $a0, 8($sp)
    a0 = *(int32_t*)(s0);                                       // 0x006d5b10: lw $a0, 0($s0)
    /* nop */                                                   // 0x006d5b14: nop 
label_0x6d5b18:
    if (a0 == 0) { s0 = s0 + 4; goto label_0x6d5b64; }          // 0x006d5b18: beqzl $a0, 0x6d5b64
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5b1c: addiu $s0, $s0, 4
    func_006c4118();  // 6c4118                                 // 0x006d5b20: jal 0x6c4118
    /* nop */                                                   // 0x006d5b24: nop 
    if (v0 == 0) goto label_0x6d5b38;                           // 0x006d5b28: beqz $v0, 0x6d5b38
    v0 = (unsigned)v0 >> 3;                                     // 0x006d5b2c: srl $v0, $v0, 3
    goto label_0x6d5b3c;                                        // 0x006d5b30: b 0x6d5b3c
    a1 = v0 + 1;                                                // 0x006d5b34: addiu $a1, $v0, 1
label_0x6d5b38:
    a1 = 0;                                                     // 0x006d5b38: move $a1, $zero
label_0x6d5b3c:
    a0 = *(int32_t*)(s0);                                       // 0x006d5b3c: lw $a0, 0($s0)
    v0 = ((unsigned)s1 < (unsigned)a1) ? 1 : 0;                 // 0x006d5b40: sltu $v0, $s1, $a1
    a2 = 2;                                                     // 0x006d5b44: addiu $a2, $zero, 2
    if (v0 != 0) s1 = a1;                                       // 0x006d5b48: movn $s1, $a1, $v0
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x006d5b4c: lw $v1, 0xc($a0)
    a0 = 0;                                                     // 0x006d5b50: move $a0, $zero
    func_006bf1f8();  // 6bf1f8                                 // 0x006d5b54: jal 0x6bf1f8
    if (v1 != 0) a2 = s5;                                       // 0x006d5b58: movn $a2, $s5, $v1
    s3 = s3 + v0;                                               // 0x006d5b5c: addu $s3, $s3, $v0
    s0 = s0 + 4;                                                // 0x006d5b60: addiu $s0, $s0, 4
label_0x6d5b64:
    v0 = ((unsigned)s0 < (unsigned)s2) ? 1 : 0;                 // 0x006d5b64: sltu $v0, $s0, $s2
    if (v0 != 0) { a0 = *(int32_t*)(s0); goto label_0x6d5b18; } // 0x006d5b68: bnezl $v0, 0x6d5b18
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5b6c: lw $a0, 0($s0)
    a0 = 1;                                                     // 0x006d5b70: addiu $a0, $zero, 1
    a1 = s3;                                                    // 0x006d5b74: move $a1, $s3
    func_006bf1f8();  // 6bf1f8                                 // 0x006d5b78: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x006d5b7c: addiu $a2, $zero, 0x10
    if (s4 == 0) goto label_0x6d5c3c;                           // 0x006d5b80: beqz $s4, 0x6d5c3c
    s5 = v0;                                                    // 0x006d5b84: move $s5, $v0
    v0 = *(int32_t*)(s4);                                       // 0x006d5b88: lw $v0, 0($s4)
    s2 = sp + 0x30;                                             // 0x006d5b8c: addiu $s2, $sp, 0x30
    a2 = s3;                                                    // 0x006d5b90: move $a2, $s3
    a0 = s2;                                                    // 0x006d5b94: move $a0, $s2
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x006d5b98: sw $v0, 0x30($sp)
    a1 = 1;                                                     // 0x006d5b9c: addiu $a1, $zero, 1
    a3 = 0x10;                                                  // 0x006d5ba0: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x006d5ba4: jal 0x6bf050
    t0 = 0;                                                     // 0x006d5ba8: move $t0, $zero
    v0 = 2;                                                     // 0x006d5bac: addiu $v0, $zero, 2
    a0 = s1 + 4;                                                // 0x006d5bb0: addiu $a0, $s1, 4
    func_006def58();  // 6def58                                 // 0x006d5bb4: jal 0x6def58
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006d5bb8: sw $v0, 0x14($sp)
    if (v0 != 0) goto label_0x6d5be4;                           // 0x006d5bbc: bnez $v0, 0x6d5be4
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x006d5bc0: sw $v0, 0x18($sp)
    a0 = 0xd;                                                   // 0x006d5bc4: addiu $a0, $zero, 0xd
    a1 = 0xb2;                                                  // 0x006d5bc8: addiu $a1, $zero, 0xb2
    a2 = 0x21;                                                  // 0x006d5bcc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d5bd0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d5bd4: jal 0x6d3230
    t0 = 0;                                                     // 0x006d5bd8: move $t0, $zero
    goto label_0x6d5c34;                                        // 0x006d5bdc: b 0x6d5c34
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006d5be0: lw $v1, 0x30($sp)
label_0x6d5be4:
    s1 = 0;                                                     // 0x006d5be4: move $s1, $zero
    s0 = sp;                                                    // 0x006d5be8: move $s0, $sp
    /* nop */                                                   // 0x006d5bec: nop 
label_0x6d5bf0:
    a0 = *(int32_t*)(s0);                                       // 0x006d5bf0: lw $a0, 0($s0)
    if (a0 == 0) { s1 = s1 + 1; goto label_0x6d5c18; }          // 0x006d5bf4: beqzl $a0, 0x6d5c18
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5bf8: addiu $s1, $s1, 1
    func_006c4880();  // 6c4880                                 // 0x006d5bfc: jal 0x6c4880
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x006d5c00: lw $a1, 0x18($sp)
    *(uint32_t*)((sp) + 0x10) = v0;                             // 0x006d5c04: sw $v0, 0x10($sp)
    a0 = sp + 0x10;                                             // 0x006d5c08: addiu $a0, $sp, 0x10
    func_006bda38();  // 6bda38                                 // 0x006d5c0c: jal 0x6bda38
    a1 = s2;                                                    // 0x006d5c10: move $a1, $s2
    s1 = s1 + 1;                                                // 0x006d5c14: addiu $s1, $s1, 1
label_0x6d5c18:
    v0 = ((unsigned)s1 < (unsigned)3) ? 1 : 0;                  // 0x006d5c18: sltiu $v0, $s1, 3
    if (v0 != 0) goto label_0x6d5bf0;                           // 0x006d5c1c: bnez $v0, 0x6d5bf0
    s0 = s0 + 4;                                                // 0x006d5c20: addiu $s0, $s0, 4
    a0 = *(int32_t*)((sp) + 0x18);                              // 0x006d5c24: lw $a0, 0x18($sp)
    func_006defa8();  // 6defa8                                 // 0x006d5c28: jal 0x6defa8
    s6 = s5;                                                    // 0x006d5c2c: move $s6, $s5
    v1 = *(int32_t*)((sp) + 0x30);                              // 0x006d5c30: lw $v1, 0x30($sp)
label_0x6d5c34:
    v0 = s6;                                                    // 0x006d5c34: move $v0, $s6
    *(uint32_t*)(s4) = v1;                                      // 0x006d5c38: sw $v1, 0($s4)
label_0x6d5c3c:
    ra = *(int64_t*)((sp) + 0xb0);                              // 0x006d5c3c: ld $ra, 0xb0($sp)
    s6 = *(int64_t*)((sp) + 0xa0);                              // 0x006d5c40: ld $s6, 0xa0($sp)
    s5 = *(int64_t*)((sp) + 0x90);                              // 0x006d5c44: ld $s5, 0x90($sp)
    s4 = *(int64_t*)((sp) + 0x80);                              // 0x006d5c48: ld $s4, 0x80($sp)
    s3 = *(int64_t*)((sp) + 0x70);                              // 0x006d5c4c: ld $s3, 0x70($sp)
    s2 = *(int64_t*)((sp) + 0x60);                              // 0x006d5c50: ld $s2, 0x60($sp)
    s1 = *(int64_t*)((sp) + 0x50);                              // 0x006d5c54: ld $s1, 0x50($sp)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x006d5c58: ld $s0, 0x40($sp)
    return;                                                     // 0x006d5c5c: jr $ra
    sp = sp + 0xc0;                                             // 0x006d5c60: addiu $sp, $sp, 0xc0
}