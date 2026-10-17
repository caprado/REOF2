void func_0055ba70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0055ba70: addiu $sp, $sp, -0x10
    v0 = 2;                                                     // 0x0055ba74: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0055ba78: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0055ba7c: lbu $v1, 0xa($a0)
    if (v1 == v0) goto label_0x55ba90;                          // 0x0055ba80: beq $v1, $v0, 0x55ba90
    t1 = 0x48 << 16;                                            // 0x0055ba84: lui $t1, 0x48
    goto label_0x55bb3c;                                        // 0x0055ba88: b 0x55bb3c
    v0 = 0;                                                     // 0x0055ba8c: move $v0, $zero
label_0x55ba90:
    t3 = 0;                                                     // 0x0055ba90: move $t3, $zero
    t0 = 0xc9;                                                  // 0x0055ba94: addiu $t0, $zero, 0xc9
    a3 = 0xc8;                                                  // 0x0055ba98: addiu $a3, $zero, 0xc8
    a2 = 0xc5;                                                  // 0x0055ba9c: addiu $a2, $zero, 0xc5
    v1 = 0xc4;                                                  // 0x0055baa0: addiu $v1, $zero, 0xc4
    t1 = 0x0047bd30;  // t1 + -0x42d0                           // 0x0055baa4: addiu $t1, $t1, -0x42d0
    goto label_0x55bb20;                                        // 0x0055baa8: b 0x55bb20
    a1 = 1;                                                     // 0x0055baac: addiu $a1, $zero, 1
label_0x55bab0:
    v0 = t2 << 4;                                               // 0x0055bab0: sll $v0, $t2, 4
    v0 = v0 + t2;                                               // 0x0055bab4: addu $v0, $v0, $t2
    v0 = v0 << 8;                                               // 0x0055bab8: sll $v0, $v0, 8
    t2 = t1 + v0;                                               // 0x0055babc: addu $t2, $t1, $v0
    v0 = *(uint8_t*)((t2) + 8);                                 // 0x0055bac0: lbu $v0, 8($t2)
    if (v0 != a1) goto label_0x55bb1c;                          // 0x0055bac4: bne $v0, $a1, 0x55bb1c
    v0 = t3 + 1;                                                // 0x0055bac8: addiu $v0, $t3, 1
    v0 = *(uint8_t*)((t2) + 9);                                 // 0x0055bacc: lbu $v0, 9($t2)
    if (v0 == t0) goto label_0x55bb10;                          // 0x0055bad0: beq $v0, $t0, 0x55bb10
    /* nop */                                                   // 0x0055bad4: nop 
    if (v0 == a3) goto label_0x55bb10;                          // 0x0055bad8: beq $v0, $a3, 0x55bb10
    /* nop */                                                   // 0x0055badc: nop 
    if (v0 == a2) goto label_0x55bb10;                          // 0x0055bae0: beq $v0, $a2, 0x55bb10
    /* nop */                                                   // 0x0055bae4: nop 
    if (v0 == v1) goto label_0x55baf8;                          // 0x0055bae8: beq $v0, $v1, 0x55baf8
    /* nop */                                                   // 0x0055baec: nop 
    goto label_0x55bb18;                                        // 0x0055baf0: b 0x55bb18
    /* nop */                                                   // 0x0055baf4: nop 
label_0x55baf8:
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x0055baf8: lbu $v0, 0xa($a0)
    v0 = v0 + 1;                                                // 0x0055bafc: addiu $v0, $v0, 1
    func_0065d140();  // 65d140                                 // 0x0055bb00: jal 0x65d140
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0055bb04: sb $v0, 0xa($a0)
    goto label_0x55bb3c;                                        // 0x0055bb08: b 0x55bb3c
    v0 = 1;                                                     // 0x0055bb0c: addiu $v0, $zero, 1
label_0x55bb10:
    goto label_0x55bb3c;                                        // 0x0055bb10: b 0x55bb3c
    v0 = 1;                                                     // 0x0055bb14: addiu $v0, $zero, 1
label_0x55bb18:
    v0 = t3 + 1;                                                // 0x0055bb18: addiu $v0, $t3, 1
label_0x55bb1c:
    t3 = v0 & 0xff;                                             // 0x0055bb1c: andi $t3, $v0, 0xff
label_0x55bb20:
    v0 = t3 & 0xff;                                             // 0x0055bb20: andi $v0, $t3, 0xff
    v0 = (v0 < 8) ? 1 : 0;                                      // 0x0055bb24: slti $v0, $v0, 8
    if (v0 != 0) goto label_0x55bab0;                           // 0x0055bb28: bnez $v0, 0x55bab0
    t2 = t3 & 0xff;                                             // 0x0055bb2c: andi $t2, $t3, 0xff
    v1 = 0xff;                                                  // 0x0055bb30: addiu $v1, $zero, 0xff
    v0 = 1;                                                     // 0x0055bb34: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x0055bb38: sb $v1, 0xa($a0)
label_0x55bb3c:
    ra = *(int64_t*)(sp);                                       // 0x0055bb3c: ld $ra, 0($sp)
    return;                                                     // 0x0055bb40: jr $ra
    sp = sp + 0x10;                                             // 0x0055bb44: addiu $sp, $sp, 0x10
}