void func_005bde10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005bde10: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x005bde14: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bde18: sd $ra, 0x30($sp)
    v1 = a1 << 2;                                               // 0x005bde1c: sll $v1, $a1, 2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bde20: sq $s2, 0x20($sp)
    v0 = 0x0071a350;  // v0 + -0x5cb0                           // 0x005bde24: addiu $v0, $v0, -0x5cb0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bde28: sq $s1, 0x10($sp)
    v0 = v0 + v1;                                               // 0x005bde2c: addu $v0, $v0, $v1
    *(vec128_t*)(sp) = s0;                                      // 0x005bde30: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005bde34: move $s1, $a0
    a3 = *(int32_t*)(v0);                                       // 0x005bde38: lw $a3, 0($v0)
    s0 = a1;                                                    // 0x005bde3c: move $s0, $a1
    if (s1 == 0) goto label_0x5bde4c;                           // 0x005bde40: beqz $s1, 0x5bde4c
    a0 = 0;                                                     // 0x005bde44: move $a0, $zero
    a0 = s1 + 0x50;                                             // 0x005bde48: addiu $a0, $s1, 0x50
label_0x5bde4c:
    v0 = 0x72 << 16;                                            // 0x005bde4c: lui $v0, 0x72
    t2 = 0x63 << 16;                                            // 0x005bde50: lui $t2, 0x63
    v0 = 0x0071f540;  // v0 + -0xac0                            // 0x005bde54: addiu $v0, $v0, -0xac0
    a1 = a2;                                                    // 0x005bde58: move $a1, $a2
    v0 = v0 + a3;                                               // 0x005bde5c: addu $v0, $v0, $a3
    t0 = 0;                                                     // 0x005bde60: move $t0, $zero
    a2 = *(uint8_t*)(v0);                                       // 0x005bde64: lbu $a2, 0($v0)
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005bde68: addiu $t2, $t2, -0x78e0
    v0 = 1 << 16;                                               // 0x005bde6c: lui $v0, 1
    func_00627180();  // 627180                                 // 0x005bde70: jal 0x627180
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005bde74: ori $t1, $v0, 0xa193
    s2 = v0;                                                    // 0x005bde78: move $s2, $v0
    if (s2 == 0) goto label_0x5bdeac;                           // 0x005bde7c: beqz $s2, 0x5bdeac
    /* nop */                                                   // 0x005bde80: nop 
    *(uint8_t*)((s2) + 4) = s0;                                 // 0x005bde84: sb $s0, 4($s2)
    v0 = 0x3f80 << 16;                                          // 0x005bde88: lui $v0, 0x3f80
    *(uint32_t*)((s2) + 0x88) = 0;                              // 0x005bde8c: sw $zero, 0x88($s2)
    a0 = s2;                                                    // 0x005bde90: move $a0, $s2
    *(uint32_t*)((s2) + 0x84) = 0;                              // 0x005bde94: sw $zero, 0x84($s2)
    *(uint32_t*)((s2) + 0x80) = 0;                              // 0x005bde98: sw $zero, 0x80($s2)
    *(uint32_t*)((s2) + 0x8c) = v0;                             // 0x005bde9c: sw $v0, 0x8c($s2)
    *(uint16_t*)((s2) + 0x23e) = 0;                             // 0x005bdea0: sh $zero, 0x23e($s2)
    func_005be8a0();  // 5be8a0                                 // 0x005bdea4: jal 0x5be8a0
    *(uint32_t*)((s2) + 0x2c) = s1;                             // 0x005bdea8: sw $s1, 0x2c($s2)
label_0x5bdeac:
    v0 = s2;                                                    // 0x005bdeac: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bdeb0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bdeb4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bdeb8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bdebc: lq $s0, 0($sp)
    return;                                                     // 0x005bdec0: jr $ra
    sp = sp + 0x40;                                             // 0x005bdec4: addiu $sp, $sp, 0x40
}