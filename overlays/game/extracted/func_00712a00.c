void func_00712a00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00712a00: addiu $sp, $sp, -0x70
    a1 = 0x48 << 16;                                            // 0x00712a04: lui $a1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00712a08: sd $ra, 0x20($sp)
    at = 0x49 << 16;                                            // 0x00712a0c: lui $at, 0x49
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00712a10: sq $s1, 0x10($sp)
    a1 = 0x0047bd30;  // a1 + -0x42d0                           // 0x00712a14: addiu $a1, $a1, -0x42d0
    *(vec128_t*)(sp) = s0;                                      // 0x00712a18: sq $s0, 0($sp)
    v0 = 1;                                                     // 0x00712a1c: addiu $v0, $zero, 1
    a3 = g_004912bd;  // Global at 0x004912bd                   // 0x00712a20: lbu $a3, 0x12bd($at)
    s1 = a0;                                                    // 0x00712a24: move $s1, $a0
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00712a28: lb $v1, 4($a0)
    a2 = a3 << 4;                                               // 0x00712a2c: sll $a2, $a3, 4
    a2 = a2 + a3;                                               // 0x00712a30: addu $a2, $a2, $a3
    a2 = a2 << 8;                                               // 0x00712a34: sll $a2, $a2, 8
    if (v1 == v0) goto label_0x712a58;                          // 0x00712a38: beq $v1, $v0, 0x712a58
    s0 = a1 + a2;                                               // 0x00712a3c: addu $s0, $a1, $a2
    if (v1 == 0) goto label_0x712a50;                           // 0x00712a40: beqz $v1, 0x712a50
    /* nop */                                                   // 0x00712a44: nop 
    goto label_0x712b30;                                        // 0x00712a48: b 0x712b30
    /* nop */                                                   // 0x00712a4c: nop 
label_0x712a50:
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x00712a50: sh $zero, 0xc($s1)
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x00712a54: sb $v0, 4($s1)
label_0x712a58:
    func_001afb10();  // 1afb10                                 // 0x00712a58: jal 0x1afb10
    /* nop */                                                   // 0x00712a5c: nop 
    v1 = 1;                                                     // 0x00712a60: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x712a70;                          // 0x00712a64: bne $v0, $v1, 0x712a70
    t0 = 0;                                                     // 0x00712a68: move $t0, $zero
    t0 = *(uint8_t*)((s1) + 0x100);                             // 0x00712a6c: lbu $t0, 0x100($s1)
label_0x712a70:
    v1 = *(int32_t*)((s1) + 0x60);                              // 0x00712a70: lw $v1, 0x60($s1)
    a1 = 0x49 << 16;                                            // 0x00712a74: lui $a1, 0x49
    a3 = 1;                                                     // 0x00712a78: addiu $a3, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00712a7c: addiu $a1, $a1, -0x10
    a0 = (unsigned)v1 >> 5;                                     // 0x00712a80: srl $a0, $v1, 5
    v1 = v1 & 0x1f;                                             // 0x00712a84: andi $v1, $v1, 0x1f
    a2 = a0 << 2;                                               // 0x00712a88: sll $a2, $a0, 2
    a0 = a3 << v1;                                              // 0x00712a8c: sllv $a0, $a3, $v1
    v1 = a1 + a2;                                               // 0x00712a90: addu $v1, $a1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x00712a94: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x00712a98: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x712b38;                           // 0x00712a9c: beqz $v1, 0x712b38
    a0 = t0 << 6;                                               // 0x00712aa0: sll $a0, $t0, 6
    v1 = 0x49 << 16;                                            // 0x00712aa4: lui $v1, 0x49
    t0 = *(int32_t*)((s1) + 0x64);                              // 0x00712aa8: lw $t0, 0x64($s1)
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x00712aac: addiu $v1, $v1, -0x190
    a2 = v1 + a0;                                               // 0x00712ab0: addu $a2, $v1, $a0
    v1 = t0 & 0x1f;                                             // 0x00712ab4: andi $v1, $t0, 0x1f
    a1 = (unsigned)t0 >> 5;                                     // 0x00712ab8: srl $a1, $t0, 5
    a0 = a3 << v1;                                              // 0x00712abc: sllv $a0, $a3, $v1
    v1 = a1 << 2;                                               // 0x00712ac0: sll $v1, $a1, 2
    v1 = v1 + a2;                                               // 0x00712ac4: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x00712ac8: lw $v1, 0($v1)
    v1 = a0 & v1;                                               // 0x00712acc: and $v1, $a0, $v1
    if (v1 == 0) goto label_0x712b38;                           // 0x00712ad0: beqz $v1, 0x712b38
    /* nop */                                                   // 0x00712ad4: nop 
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00712ad8: lh $v1, 0xc($s1)
    if (v1 > 0) goto label_0x712b20;                            // 0x00712adc: bgtz $v1, 0x712b20
    /* nop */                                                   // 0x00712ae0: nop 
    v0 = *(int32_t*)((s1) + 0x68);                              // 0x00712ae4: lw $v0, 0x68($s1)
    a0 = sp + 0x30;                                             // 0x00712ae8: addiu $a0, $sp, 0x30
    func_0018fba0();  // 18fba0                                 // 0x00712aec: jal 0x18fba0
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00712af0: sh $v0, 0xc($s1)
    a2 = s0 + 0x38;                                             // 0x00712af4: addiu $a2, $s0, 0x38
    a0 = 0;                                                     // 0x00712af8: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x00712afc: addiu $a1, $sp, 0x30
    func_005521c0();  // 5521c0                                 // 0x00712b00: jal 0x5521c0
    a3 = 6;                                                     // 0x00712b04: addiu $a3, $zero, 6
    if (v0 == 0) goto label_0x712b1c;                           // 0x00712b08: beqz $v0, 0x712b1c
    v1 = 2;                                                     // 0x00712b0c: addiu $v1, $zero, 2
    v1 = 5;                                                     // 0x00712b10: addiu $v1, $zero, 5
    goto label_0x712b20;                                        // 0x00712b14: b 0x712b20
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x00712b18: sh $v1, 0xc($v0)
label_0x712b1c:
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x00712b1c: sb $v1, 4($s1)
label_0x712b20:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00712b20: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x00712b24: addiu $v1, $v1, -1
    goto label_0x712b38;                                        // 0x00712b28: b 0x712b38
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00712b2c: sh $v1, 0xc($s1)
label_0x712b30:
    func_0058e1a0();  // 58e1a0                                 // 0x00712b30: jal 0x58e1a0
    /* nop */                                                   // 0x00712b34: nop 
label_0x712b38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00712b38: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00712b3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00712b40: lq $s0, 0($sp)
    return;                                                     // 0x00712b44: jr $ra
    sp = sp + 0x70;                                             // 0x00712b48: addiu $sp, $sp, 0x70
}