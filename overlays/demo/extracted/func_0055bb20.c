void func_0055bb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0055bb20: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0055bb24: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055bb28: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0055bb2c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0055bb30: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055bb34: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055bb38: sq $s1, 0x10($sp)
    func_001bc200();  // 1bc200                                 // 0x0055bb3c: jal 0x1bc200
    *(vec128_t*)(sp) = s0;                                      // 0x0055bb40: sq $s0, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x0055bb44: jal 0x1d3cb0
    a0 = 0xc;                                                   // 0x0055bb48: addiu $a0, $zero, 0xc
    *(uint32_t*)((sp) + 0x8c) = v0;                             // 0x0055bb4c: sw $v0, 0x8c($sp)
    v1 = *(int32_t*)((sp) + 0x8c);                              // 0x0055bb50: lw $v1, 0x8c($sp)
    if (v1 == 0) goto label_0x55bc44;                           // 0x0055bb54: beqz $v1, 0x55bc44
    /* nop */                                                   // 0x0055bb58: nop 
    func_001ae8d0();  // 1ae8d0                                 // 0x0055bb5c: jal 0x1ae8d0
    /* nop */                                                   // 0x0055bb60: nop 
    a0 = 0xd;                                                   // 0x0055bb64: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x0055bb68: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055bb6c: move $a1, $zero
    a0 = 0x5f;                                                  // 0x0055bb70: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x0055bb74: jal 0x1aefd0
    a1 = 5;                                                     // 0x0055bb78: addiu $a1, $zero, 5
    a0 = 0x60;                                                  // 0x0055bb7c: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x0055bb80: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055bb84: move $a1, $zero
    a0 = 0x63;                                                  // 0x0055bb88: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x0055bb8c: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055bb90: move $a1, $zero
    a0 = 0x6c;                                                  // 0x0055bb94: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0055bb98: jal 0x1aefd0
    a1 = 0;                                                     // 0x0055bb9c: move $a1, $zero
    a0 = 1;                                                     // 0x0055bba0: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x0055bba4: jal 0x19d440
    a1 = sp + 0x8c;                                             // 0x0055bba8: addiu $a1, $sp, 0x8c
    a1 = *(int32_t*)((sp) + 0x8c);                              // 0x0055bbac: lw $a1, 0x8c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0055bbb0: jal 0x1aefd0
    a0 = 4;                                                     // 0x0055bbb4: addiu $a0, $zero, 4
    a0 = 4;                                                     // 0x0055bbb8: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x0055bbbc: jal 0x1aea70
    a1 = 5;                                                     // 0x0055bbc0: addiu $a1, $zero, 5
    s4 = 0x57 << 16;                                            // 0x0055bbc4: lui $s4, 0x57
    s5 = 0;                                                     // 0x0055bbc8: move $s5, $zero
    s4 = 0x0056a030;  // s4 + -0x5fd0                           // 0x0055bbcc: addiu $s4, $s4, -0x5fd0
    s3 = sp + 0x7c;                                             // 0x0055bbd0: addiu $s3, $sp, 0x7c
    s2 = sp + 0x80;                                             // 0x0055bbd4: addiu $s2, $sp, 0x80
    s1 = sp + 0x7e;                                             // 0x0055bbd8: addiu $s1, $sp, 0x7e
    s0 = sp + 0x82;                                             // 0x0055bbdc: addiu $s0, $sp, 0x82
    a0 = sp + 0x70;                                             // 0x0055bbe0: addiu $a0, $sp, 0x70
label_0x55bbe4:
    v1 = 5;                                                     // 0x0055bbe4: addiu $v1, $zero, 5
    a1 = s4;                                                    // 0x0055bbe8: move $a1, $s4
label_0x55bbec:
    v0 = *(int32_t*)(a1);                                       // 0x0055bbec: lw $v0, 0($a1)
    v1 = v1 + -1;                                               // 0x0055bbf0: addiu $v1, $v1, -1
    *(uint32_t*)(a0) = v0;                                      // 0x0055bbf4: sw $v0, 0($a0)
    a1 = a1 + 4;                                                // 0x0055bbf8: addiu $a1, $a1, 4
    a0 = a0 + 4;                                                // 0x0055bbfc: addiu $a0, $a0, 4
    if (v1 > 0) goto label_0x55bbec;                            // 0x0055bc00: bgtz $v1, 0x55bbec
    /* nop */                                                   // 0x0055bc04: nop 
    v1 = *(int16_t*)(s2);                                       // 0x0055bc08: lh $v1, 0($s2)
    a0 = sp + 0x70;                                             // 0x0055bc0c: addiu $a0, $sp, 0x70
    v0 = *(int16_t*)(s3);                                       // 0x0055bc10: lh $v0, 0($s3)
    s4 = s4 + 0x14;                                             // 0x0055bc14: addiu $s4, $s4, 0x14
    v0 = v1 + v0;                                               // 0x0055bc18: addu $v0, $v1, $v0
    *(uint16_t*)(s2) = v0;                                      // 0x0055bc1c: sh $v0, 0($s2)
    v1 = *(int16_t*)(s0);                                       // 0x0055bc20: lh $v1, 0($s0)
    v0 = *(int16_t*)(s1);                                       // 0x0055bc24: lh $v0, 0($s1)
    v0 = v1 + v0;                                               // 0x0055bc28: addu $v0, $v1, $v0
    func_001ab230();  // 1ab230                                 // 0x0055bc2c: jal 0x1ab230
    *(uint16_t*)(s0) = v0;                                      // 0x0055bc30: sh $v0, 0($s0)
    s5 = s5 + 1;                                                // 0x0055bc34: addiu $s5, $s5, 1
    v1 = (s5 < 0xf) ? 1 : 0;                                    // 0x0055bc38: slti $v1, $s5, 0xf
    if (v1 != 0) goto label_0x55bbe4;                           // 0x0055bc3c: bnez $v1, 0x55bbe4
    a0 = sp + 0x70;                                             // 0x0055bc40: addiu $a0, $sp, 0x70
label_0x55bc44:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0055bc44: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0055bc48: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0055bc4c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055bc50: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055bc54: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055bc58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055bc5c: lq $s0, 0($sp)
    return;                                                     // 0x0055bc60: jr $ra
    sp = sp + 0x90;                                             // 0x0055bc64: addiu $sp, $sp, 0x90
}