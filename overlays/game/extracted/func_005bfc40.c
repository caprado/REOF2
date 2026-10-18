/** @category game/entity @status complete @author caprado */
void func_005bfc40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005bfc40: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005bfc44: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005bfc48: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bfc4c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x005bfc50: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bfc54: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x005bfc58: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bfc5c: sq $s2, 0x20($sp)
    s3 = 0x75 << 16;                                            // 0x005bfc60: lui $s3, 0x75
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bfc64: sq $s1, 0x10($sp)
    s3 = 0x00755b40;  // s3 + 0x5b40                            // 0x005bfc68: addiu $s3, $s3, 0x5b40
    *(vec128_t*)(sp) = s0;                                      // 0x005bfc6c: sq $s0, 0($sp)
    s2 = 0;                                                     // 0x005bfc70: move $s2, $zero
    goto label_0x5bfc9c;                                        // 0x005bfc74: b 0x5bfc9c
    a0 = 0;                                                     // 0x005bfc78: move $a0, $zero
label_0x5bfc7c:
    v0 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005bfc7c: lbu $v0, 0xbb0($s4)
    v1 = s3 + v1;                                               // 0x005bfc80: addu $v1, $s3, $v1
    v1 = *(uint8_t*)((v1) + 4);                                 // 0x005bfc84: lbu $v1, 4($v1)
    if (v1 != v0) goto label_0x5bfc98;                          // 0x005bfc88: bne $v1, $v0, 0x5bfc98
    /* nop */                                                   // 0x005bfc8c: nop 
    goto label_0x5bfca8;                                        // 0x005bfc90: b 0x5bfca8
    s2 = 1;                                                     // 0x005bfc94: addiu $s2, $zero, 1
label_0x5bfc98:
    a0 = a0 + 1;                                                // 0x005bfc98: addiu $a0, $a0, 1
label_0x5bfc9c:
    v0 = (a0 < 8) ? 1 : 0;                                      // 0x005bfc9c: slti $v0, $a0, 8
    if (v0 != 0) goto label_0x5bfc7c;                           // 0x005bfca0: bnez $v0, 0x5bfc7c
    v1 = a0 << 1;                                               // 0x005bfca4: sll $v1, $a0, 1
label_0x5bfca8:
    s0 = s5 << 1;                                               // 0x005bfca8: sll $s0, $s5, 1
    v0 = 0xff;                                                  // 0x005bfcac: addiu $v0, $zero, 0xff
    a0 = s0 + s3;                                               // 0x005bfcb0: addu $a0, $s0, $s3
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x005bfcb4: lbu $v1, 4($a0)
    if (v1 == v0) goto label_0x5bfd28;                          // 0x005bfcb8: beq $v1, $v0, 0x5bfd28
    s1 = a0 + 4;                                                // 0x005bfcbc: addiu $s1, $a0, 4
    a1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005bfcc0: lbu $a1, 0xbb0($s4)
    if (v1 != a1) goto label_0x5bfcdc;                          // 0x005bfcc4: bne $v1, $a1, 0x5bfcdc
    /* nop */                                                   // 0x005bfcc8: nop 
    v1 = *(uint8_t*)((a0) + 5);                                 // 0x005bfccc: lbu $v1, 5($a0)
    v0 = *(uint8_t*)((s4) + 0x549);                             // 0x005bfcd0: lbu $v0, 0x549($s4)
    if (v1 == v0) goto label_0x5bfd18;                          // 0x005bfcd4: beq $v1, $v0, 0x5bfd18
    /* nop */                                                   // 0x005bfcd8: nop 
label_0x5bfcdc:
    v1 = s0 + s3;                                               // 0x005bfcdc: addu $v1, $s0, $s3
    v0 = 1;                                                     // 0x005bfce0: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((v1) + 5);                                 // 0x005bfce4: lbu $v1, 5($v1)
    if (v1 != v0) goto label_0x5bfcf4;                          // 0x005bfce8: bne $v1, $v0, 0x5bfcf4
    a2 = 0x1000;                                                // 0x005bfcec: addiu $a2, $zero, 0x1000
    a2 = 0x1100;                                                // 0x005bfcf0: addiu $a2, $zero, 0x1100
label_0x5bfcf4:
    a0 = s5;                                                    // 0x005bfcf4: move $a0, $s5
    func_005bfb50();  // 5bfb50                                 // 0x005bfcf8: jal 0x5bfb50
    a1 = s4;                                                    // 0x005bfcfc: move $a1, $s4
    func_005bfc20();  // 5bfc20                                 // 0x005bfd00: jal 0x5bfc20
    a0 = *(uint8_t*)(s1);                                       // 0x005bfd04: lbu $a0, 0($s1)
    func_0018db10();  // 18db10                                 // 0x005bfd08: jal 0x18db10
    /* nop */                                                   // 0x005bfd0c: nop 
    goto label_0x5bfd28;                                        // 0x005bfd10: b 0x5bfd28
    /* nop */                                                   // 0x005bfd14: nop 
label_0x5bfd18:
    func_0063f420();  // 63f420                                 // 0x005bfd18: jal 0x63f420
    a0 = s4;                                                    // 0x005bfd1c: move $a0, $s4
    goto label_0x5bfd90;                                        // 0x005bfd20: b 0x5bfd90
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bfd24: ld $ra, 0x60($sp)
label_0x5bfd28:
    at = 0x31 << 16;                                            // 0x005bfd28: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x005bfd2c: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x5bfd5c;                           // 0x005bfd30: bnez $v0, 0x5bfd5c
    a0 = s5;                                                    // 0x005bfd34: move $a0, $s5
    a0 = s5;                                                    // 0x005bfd38: move $a0, $s5
    func_005bfac0();  // 5bfac0                                 // 0x005bfd3c: jal 0x5bfac0
    a1 = s4;                                                    // 0x005bfd40: move $a1, $s4
    if (s2 != 0) goto label_0x5bfd74;                           // 0x005bfd44: bnez $s2, 0x5bfd74
    a0 = s4;                                                    // 0x005bfd48: move $a0, $s4
    func_005bfb20();  // 5bfb20                                 // 0x005bfd4c: jal 0x5bfb20
    /* nop */                                                   // 0x005bfd50: nop 
    goto label_0x5bfd78;                                        // 0x005bfd54: b 0x5bfd78
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005bfd58: lbu $v1, 0xbb0($s4)
label_0x5bfd5c:
    func_001a9e60();  // 1a9e60                                 // 0x005bfd5c: jal 0x1a9e60
    a1 = s4;                                                    // 0x005bfd60: move $a1, $s4
    if (s2 != 0) goto label_0x5bfd74;                           // 0x005bfd64: bnez $s2, 0x5bfd74
    a0 = s4;                                                    // 0x005bfd68: move $a0, $s4
    func_005bfb20();  // 5bfb20                                 // 0x005bfd6c: jal 0x5bfb20
    /* nop */                                                   // 0x005bfd70: nop 
label_0x5bfd74:
    v1 = *(uint8_t*)((s4) + 0xbb0);                             // 0x005bfd74: lbu $v1, 0xbb0($s4)
label_0x5bfd78:
    v0 = s0 + s3;                                               // 0x005bfd78: addu $v0, $s0, $s3
    *(uint8_t*)(s1) = v1;                                       // 0x005bfd7c: sb $v1, 0($s1)
    v1 = *(uint8_t*)((s4) + 0x549);                             // 0x005bfd80: lbu $v1, 0x549($s4)
    func_0018db10();  // 18db10                                 // 0x005bfd84: jal 0x18db10
    *(uint8_t*)((v0) + 5) = v1;                                 // 0x005bfd88: sb $v1, 5($v0)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005bfd8c: ld $ra, 0x60($sp)
label_0x5bfd90:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005bfd90: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bfd94: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bfd98: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bfd9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bfda0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bfda4: lq $s0, 0($sp)
    return;                                                     // 0x005bfda8: jr $ra
    sp = sp + 0x70;                                             // 0x005bfdac: addiu $sp, $sp, 0x70
}