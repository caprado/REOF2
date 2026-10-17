void func_00116b48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x00116b48: addiu $sp, $sp, -0xa0
    v1 = 0x25 << 16;                                            // 0x00116b4c: lui $v1, 0x25
    *(uint64_t*)((sp) + 0x80) = s1;                             // 0x00116b50: sd $s1, 0x80($sp)
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00116b54: sd $ra, 0x90($sp)
    s1 = 0x0024c718;  // v1 + -0x38e8                           // 0x00116b58: addiu $s1, $v1, -0x38e8
    *(uint64_t*)((sp) + 0x70) = s0;                             // 0x00116b5c: sd $s0, 0x70($sp)
    a3 = g_0024c718;  // Global at 0x0024c718                   // 0x00116b60: lw $a3, -0x38e8($v1)
    v0 = *(uint8_t*)(a3);                                       // 0x00116b64: lbu $v0, 0($a3)
    a1 = v0 & 0xff;                                             // 0x00116b68: andi $a1, $v0, 0xff
    if (a1 == 0) goto label_0x116c7c;                           // 0x00116b6c: beqz $a1, 0x116c7c
    v0 = 0;                                                     // 0x00116b70: move $v0, $zero
    v0 = a1 + 0xf;                                              // 0x00116b74: addiu $v0, $a1, 0xf
    v1 = -1;                                                    // 0x00116b78: addiu $v1, $zero, -1
    a0 = a1 + 0x1e;                                             // 0x00116b7c: addiu $a0, $a1, 0x1e
    v1 = (v1 < v0) ? 1 : 0;                                     // 0x00116b80: slt $v1, $v1, $v0
    if (v1 != 0) a0 = v0;                                       // 0x00116b84: movn $a0, $v0, $v1
    a2 = a3;                                                    // 0x00116b88: move $a2, $a3
    a1 = a0 >> 4;                                               // 0x00116b8c: sra $a1, $a0, 4
    *(uint8_t*)(a3) = 0;                                        // 0x00116b90: sb $zero, 0($a3)
    if (a1 <= 0) goto label_0x116bbc;                           // 0x00116b94: blez $a1, 0x116bbc
    a0 = a1;                                                    // 0x00116b98: move $a0, $a1
    v1 = sp;                                                    // 0x00116b9c: move $v1, $sp
label_0x116ba0:
    v0 = *(vec128_t*)(a2);                                      // 0x00116ba0: lq $v0, 0($a2)
    a0 = a0 + -1;                                               // 0x00116ba4: addiu $a0, $a0, -1
    a2 = a2 + 0x10;                                             // 0x00116ba8: addiu $a2, $a2, 0x10
    *(vec128_t*)(v1) = v0;                                      // 0x00116bac: sq $v0, 0($v1)
    v1 = v1 + 0x10;                                             // 0x00116bb0: addiu $v1, $v1, 0x10
    if (a0 != 0) goto label_0x116ba0;                           // 0x00116bb4: bnez $a0, 0x116ba0
    /* nop */                                                   // 0x00116bb8: nop 
label_0x116bbc:
    func_001146d0();  // 1146d0                                 // 0x00116bbc: jal 0x1146d0
    /* nop */                                                   // 0x00116bc0: nop 
    v1 = *(int32_t*)((sp) + 8);                                 // 0x00116bc4: lw $v1, 8($sp)
    if (v1 >= 0) goto label_0x116c1c;                           // 0x00116bc8: bgez $v1, 0x116c1c
    /* nop */                                                   // 0x00116bcc: nop 
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00116bd0: lw $v0, 8($sp)
    v1 = 0x7fff << 16;                                          // 0x00116bd4: lui $v1, 0x7fff
    v1 = 0x7fffffff;  // v1 | 0xffff                            // 0x00116bd8: ori $v1, $v1, 0xffff
    a0 = *(int32_t*)((s1) + 0x10);                              // 0x00116bdc: lw $a0, 0x10($s1)
    a1 = v0 & v1;                                               // 0x00116be0: and $a1, $v0, $v1
    a0 = (a1 < a0) ? 1 : 0;                                     // 0x00116be4: slt $a0, $a1, $a0
    if (a0 == 0) goto label_0x116c70;                           // 0x00116be8: beqz $a0, 0x116c70
    v0 = 0xc;                                                   // 0x00116bec: addiu $v0, $zero, 0xc
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x00116bf0: lw $v1, 0xc($s1)
    a1 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x00116bf4: mult $a1, $a1, $v0
    v0 = a1 + v1;                                               // 0x00116bf8: addu $v0, $a1, $v1
    a2 = *(int32_t*)(v0);                                       // 0x00116bfc: lw $a2, 0($v0)
    if (a2 == 0) goto label_0x116c70;                           // 0x00116c00: beqz $a2, 0x116c70
    /* nop */                                                   // 0x00116c04: nop 
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00116c08: lw $v1, 8($v0)
    s0 = gp;                                                    // 0x00116c0c: move $s0, $gp
    gp = v1;                                                    // 0x00116c10: move $gp, $v1
    goto label_0x116c58;                                        // 0x00116c14: b 0x116c58
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x00116c18: lw $v0, 0xc($s1)
label_0x116c1c:
    a1 = *(int32_t*)((sp) + 8);                                 // 0x00116c1c: lw $a1, 8($sp)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x00116c20: lw $v0, 0x18($s1)
    v0 = (a1 < v0) ? 1 : 0;                                     // 0x00116c24: slt $v0, $a1, $v0
    if (v0 == 0) goto label_0x116c70;                           // 0x00116c28: beqz $v0, 0x116c70
    v0 = 0xc;                                                   // 0x00116c2c: addiu $v0, $zero, 0xc
    v1 = *(int32_t*)((s1) + 0x14);                              // 0x00116c30: lw $v1, 0x14($s1)
    a1 = lo = (uint64_t)a1 * v0; hi = high32;                   // 0x00116c34: mult $a1, $a1, $v0
    v0 = a1 + v1;                                               // 0x00116c38: addu $v0, $a1, $v1
    a2 = *(int32_t*)(v0);                                       // 0x00116c3c: lw $a2, 0($v0)
    if (a2 == 0) goto label_0x116c70;                           // 0x00116c40: beqz $a2, 0x116c70
    /* nop */                                                   // 0x00116c44: nop 
    v1 = *(int32_t*)((v0) + 8);                                 // 0x00116c48: lw $v1, 8($v0)
    s0 = gp;                                                    // 0x00116c4c: move $s0, $gp
    gp = v1;                                                    // 0x00116c50: move $gp, $v1
    v0 = *(int32_t*)((s1) + 0x14);                              // 0x00116c54: lw $v0, 0x14($s1)
label_0x116c58:
    a0 = sp;                                                    // 0x00116c58: move $a0, $sp
    v0 = a1 + v0;                                               // 0x00116c5c: addu $v0, $a1, $v0
    /* call function at address in a2 */                        // 0x00116c60: jalr $a2
    a1 = *(int32_t*)((v0) + 4);                                 // 0x00116c64: lw $a1, 4($v0)
    v0 = gp;                                                    // 0x00116c68: move $v0, $gp
    gp = s0;                                                    // 0x00116c6c: move $gp, $s0
label_0x116c70:
    /* memory sync */                                           // 0x00116c70: sync 
    /* enable interrupts */                                     // 0x00116c74: ei 
    v0 = 0;                                                     // 0x00116c78: move $v0, $zero
label_0x116c7c:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x00116c7c: ld $ra, 0x90($sp)
    s1 = *(int64_t*)((sp) + 0x80);                              // 0x00116c80: ld $s1, 0x80($sp)
    s0 = *(int64_t*)((sp) + 0x70);                              // 0x00116c84: ld $s0, 0x70($sp)
    return;                                                     // 0x00116c88: jr $ra
    sp = sp + 0xa0;                                             // 0x00116c8c: addiu $sp, $sp, 0xa0
}