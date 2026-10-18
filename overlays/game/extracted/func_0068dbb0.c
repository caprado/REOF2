/** @category graphics/render @status complete @author caprado */
void func_0068dbb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0068dbb0: addiu $sp, $sp, -0x70
    a1 = 0;                                                     // 0x0068dbb4: move $a1, $zero
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0068dbb8: sd $ra, 0x50($sp)
    a2 = 0x600;                                                 // 0x0068dbbc: addiu $a2, $zero, 0x600
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0068dbc0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068dbc4: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0068dbc8: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068dbcc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068dbd0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068dbd4: sq $s0, 0($sp)
    s1 = s4;                                                    // 0x0068dbd8: move $s1, $s4
    s3 = *(int32_t*)(a0);                                       // 0x0068dbdc: lw $s3, 0($a0)
    s0 = 0x3b << 16;                                            // 0x0068dbe0: lui $s0, 0x3b
    s2 = *(int32_t*)((a0) + 4);                                 // 0x0068dbe4: lw $s2, 4($a0)
    s0 = 0x003b11b0;  // s0 + 0x11b0                            // 0x0068dbe8: addiu $s0, $s0, 0x11b0
    s1 = s1 + 8;                                                // 0x0068dbec: addiu $s1, $s1, 8
    func_00107c70();  // 107c70                                 // 0x0068dbf0: jal 0x107c70
    a0 = s0;                                                    // 0x0068dbf4: move $a0, $s0
    v1 = 2;                                                     // 0x0068dbf8: addiu $v1, $zero, 2
    if (s3 != v1) goto label_0x68dc94;                          // 0x0068dbfc: bne $s3, $v1, 0x68dc94
    /* nop */                                                   // 0x0068dc00: nop 
    if (s2 != 0) goto label_0x68dc18;                           // 0x0068dc04: bnez $s2, 0x68dc18
    s3 = 0;                                                     // 0x0068dc08: move $s3, $zero
    goto label_0x68dc98;                                        // 0x0068dc0c: b 0x68dc98
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0068dc10: ld $ra, 0x50($sp)
    s3 = 0;                                                     // 0x0068dc14: move $s3, $zero
label_0x68dc18:
    goto label_0x68dc44;                                        // 0x0068dc18: b 0x68dc44
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x0068dc1c: slt $v0, $s3, $s2
label_0x68dc20:
    v0 = *(int32_t*)(s1);                                       // 0x0068dc20: lw $v0, 0($s1)
    a0 = s0;                                                    // 0x0068dc24: move $a0, $s0
    a2 = 0x60;                                                  // 0x0068dc28: addiu $a2, $zero, 0x60
    func_00107ab8();  // 107ab8                                 // 0x0068dc2c: jal 0x107ab8
    a1 = s4 + v0;                                               // 0x0068dc30: addu $a1, $s4, $v0
    s3 = s3 + 1;                                                // 0x0068dc34: addiu $s3, $s3, 1
    s1 = s1 + 4;                                                // 0x0068dc38: addiu $s1, $s1, 4
    s0 = s0 + 0x60;                                             // 0x0068dc3c: addiu $s0, $s0, 0x60
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x0068dc40: slt $v0, $s3, $s2
label_0x68dc44:
    if (v0 != 0) goto label_0x68dc20;                           // 0x0068dc44: bnez $v0, 0x68dc20
    /* nop */                                                   // 0x0068dc48: nop 
    v0 = s2 << 1;                                               // 0x0068dc4c: sll $v0, $s2, 1
    a0 = sp + 0x6c;                                             // 0x0068dc50: addiu $a0, $sp, 0x6c
    v0 = v0 + s2;                                               // 0x0068dc54: addu $v0, $v0, $s2
    a2 = 4;                                                     // 0x0068dc58: addiu $a2, $zero, 4
    v0 = v0 << 5;                                               // 0x0068dc5c: sll $v0, $v0, 5
    func_00107ab8();  // 107ab8                                 // 0x0068dc60: jal 0x107ab8
    a1 = s1 + v0;                                               // 0x0068dc64: addu $a1, $s1, $v0
    v1 = *(int32_t*)((sp) + 0x6c);                              // 0x0068dc68: lw $v1, 0x6c($sp)
    at = 0x31 << 16;                                            // 0x0068dc6c: lui $at, 0x31
    a0 = 0;                                                     // 0x0068dc70: move $a0, $zero
    g_0031348e = v1;  // Global at 0x0031348e                   // 0x0068dc74: sb $v1, 0x348e($at)
    v0 = (unsigned)v1 >> 0x10;                                  // 0x0068dc78: srl $v0, $v1, 0x10
    at = 0x31 << 16;                                            // 0x0068dc7c: lui $at, 0x31
    g_0031348c = v0;  // Global at 0x0031348c                   // 0x0068dc80: sb $v0, 0x348c($at)
    v0 = (unsigned)v1 >> 8;                                     // 0x0068dc84: srl $v0, $v1, 8
    at = 0x31 << 16;                                            // 0x0068dc88: lui $at, 0x31
    func_0068d9d0();  // 68d9d0                                 // 0x0068dc8c: jal 0x68d9d0
    g_0031348d = v0;  // Global at 0x0031348d                   // 0x0068dc90: sb $v0, 0x348d($at)
label_0x68dc94:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0068dc94: ld $ra, 0x50($sp)
label_0x68dc98:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0068dc98: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068dc9c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068dca0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068dca4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068dca8: lq $s0, 0($sp)
    return;                                                     // 0x0068dcac: jr $ra
    sp = sp + 0x70;                                             // 0x0068dcb0: addiu $sp, $sp, 0x70
}