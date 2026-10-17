void func_006bec00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bec00: addiu $sp, $sp, -0x10
    t2 = 0;                                                     // 0x006bec04: move $t2, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006bec08: sd $ra, 0($sp)
    v1 = 0;                                                     // 0x006bec0c: move $v1, $zero
    a3 = *(uint8_t*)(a2);                                       // 0x006bec10: lbu $a3, 0($a2)
    t0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bec14: lw $t0, -0x5ec4($gp)
    t3 = a3;                                                    // 0x006bec18: move $t3, $a3
    goto label_0x6bec78;                                        // 0x006bec1c: b 0x6bec78
    t1 = t0 + 5;                                                // 0x006bec20: addiu $t1, $t0, 5
label_0x6bec24:
    t6 = *(uint8_t*)(t1);                                       // 0x006bec24: lbu $t6, 0($t1)
    t4 = t2 << 3;                                               // 0x006bec28: sll $t4, $t2, 3
    t4 = t4 + t2;                                               // 0x006bec2c: addu $t4, $t4, $t2
    t4 = t4 << 1;                                               // 0x006bec30: sll $t4, $t4, 1
    t4 = t4 + t2;                                               // 0x006bec34: addu $t4, $t4, $t2
    t4 = t4 << 3;                                               // 0x006bec38: sll $t4, $t4, 3
    t5 = t6 << 3;                                               // 0x006bec3c: sll $t5, $t6, 3
    t5 = t5 - t6;                                               // 0x006bec40: subu $t5, $t5, $t6
    t5 = t5 << 3;                                               // 0x006bec44: sll $t5, $t5, 3
    t5 = t5 + t6;                                               // 0x006bec48: addu $t5, $t5, $t6
    t5 = t5 << 5;                                               // 0x006bec4c: sll $t5, $t5, 5
    t5 = t0 + t5;                                               // 0x006bec50: addu $t5, $t0, $t5
    t4 = t5 + t4;                                               // 0x006bec54: addu $t4, $t5, $t4
    t4 = *(uint8_t*)((t4) + 0x20);                              // 0x006bec58: lbu $t4, 0x20($t4)
    t4 = t4 & 0x80;                                             // 0x006bec5c: andi $t4, $t4, 0x80
    if (t4 == 0) goto label_0x6bec70;                           // 0x006bec60: beqz $t4, 0x6bec70
    /* nop */                                                   // 0x006bec64: nop 
    goto label_0x6bec74;                                        // 0x006bec68: b 0x6bec74
    v1 = v1 + 2;                                                // 0x006bec6c: addiu $v1, $v1, 2
label_0x6bec70:
    v1 = v1 + 1;                                                // 0x006bec70: addiu $v1, $v1, 1
label_0x6bec74:
    t2 = t2 + 1;                                                // 0x006bec74: addiu $t2, $t2, 1
label_0x6bec78:
    t4 = (t2 < t3) ? 1 : 0;                                     // 0x006bec78: slt $t4, $t2, $t3
    if (t4 != 0) goto label_0x6bec24;                           // 0x006bec7c: bnez $t4, 0x6bec24
    /* nop */                                                   // 0x006bec80: nop 
    t2 = *(uint16_t*)((a0) + 0x32c4);                           // 0x006bec84: lhu $t2, 0x32c4($a0)
    a0 = 4;                                                     // 0x006bec88: addiu $a0, $zero, 4
    t2 = t2 & 0xf;                                              // 0x006bec8c: andi $t2, $t2, 0xf
    if (t2 == a0) goto label_0x6bee44;                          // 0x006bec90: beq $t2, $a0, 0x6bee44
    /* nop */                                                   // 0x006bec94: nop 
    a0 = 8;                                                     // 0x006bec98: addiu $a0, $zero, 8
    if (t2 == a0) goto label_0x6beddc;                          // 0x006bec9c: beq $t2, $a0, 0x6beddc
    a0 = 2;                                                     // 0x006beca0: addiu $a0, $zero, 2
    if (t2 == a0) goto label_0x6bed44;                          // 0x006beca4: beq $t2, $a0, 0x6bed44
    /* nop */                                                   // 0x006beca8: nop 
    v1 = 1;                                                     // 0x006becac: addiu $v1, $zero, 1
    if (t2 == v1) goto label_0x6becc0;                          // 0x006becb0: beq $t2, $v1, 0x6becc0
    at = (t3 < 2) ? 1 : 0;                                      // 0x006becb4: slti $at, $t3, 2
    goto label_0x6beeac;                                        // 0x006becb8: b 0x6beeac
    v1 = a3 & 0xff;                                             // 0x006becbc: andi $v1, $a3, 0xff
label_0x6becc0:
    if (at != 0) goto label_0x6beea8;                           // 0x006becc0: bnez $at, 0x6beea8
    /* nop */                                                   // 0x006becc4: nop 
    a1 = *(uint8_t*)(t1);                                       // 0x006becc8: lbu $a1, 0($t1)
    v1 = t3 << 3;                                               // 0x006beccc: sll $v1, $t3, 3
    v1 = v1 + t3;                                               // 0x006becd0: addu $v1, $v1, $t3
    v1 = v1 << 1;                                               // 0x006becd4: sll $v1, $v1, 1
    v1 = v1 + t3;                                               // 0x006becd8: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x006becdc: sll $v1, $v1, 3
    a0 = a1 << 3;                                               // 0x006bece0: sll $a0, $a1, 3
    a0 = a0 - a1;                                               // 0x006bece4: subu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006bece8: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x006becec: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006becf0: sll $a0, $a0, 5
    a0 = t0 + a0;                                               // 0x006becf4: addu $a0, $t0, $a0
    v1 = a0 + v1;                                               // 0x006becf8: addu $v1, $a0, $v1
    v1 = *(uint8_t*)((v1) + 0x20);                              // 0x006becfc: lbu $v1, 0x20($v1)
    v1 = v1 & 0x80;                                             // 0x006bed00: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6beea8;                           // 0x006bed04: bnez $v1, 0x6beea8
    t3 = t3 + -1;                                               // 0x006bed08: addiu $t3, $t3, -1
    v1 = t3 << 3;                                               // 0x006bed0c: sll $v1, $t3, 3
    v1 = v1 + t3;                                               // 0x006bed10: addu $v1, $v1, $t3
    v1 = v1 << 1;                                               // 0x006bed14: sll $v1, $v1, 1
    v1 = v1 + t3;                                               // 0x006bed18: addu $v1, $v1, $t3
    v1 = v1 << 3;                                               // 0x006bed1c: sll $v1, $v1, 3
    v1 = a0 + v1;                                               // 0x006bed20: addu $v1, $a0, $v1
    v1 = *(uint8_t*)((v1) + 0x20);                              // 0x006bed24: lbu $v1, 0x20($v1)
    v1 = v1 & 0x80;                                             // 0x006bed28: andi $v1, $v1, 0x80
    if (v1 != 0) goto label_0x6beea8;                           // 0x006bed2c: bnez $v1, 0x6beea8
    /* nop */                                                   // 0x006bed30: nop 
    if (t3 <= 0) goto label_0x6beea8;                           // 0x006bed34: blez $t3, 0x6beea8
    /* nop */                                                   // 0x006bed38: nop 
    goto label_0x6beea8;                                        // 0x006bed3c: b 0x6beea8
    t3 = t3 + -1;                                               // 0x006bed40: addiu $t3, $t3, -1
label_0x6bed44:
    v1 = v1 + 2;                                                // 0x006bed44: addiu $v1, $v1, 2
    at = (v1 < a1) ? 1 : 0;                                     // 0x006bed48: slt $at, $v1, $a1
    if (at == 0) goto label_0x6beea8;                           // 0x006bed4c: beqz $at, 0x6beea8
    /* nop */                                                   // 0x006bed50: nop 
    v1 = a1 + -1;                                               // 0x006bed54: addiu $v1, $a1, -1
    if (t3 == v1) goto label_0x6beea8;                          // 0x006bed58: beq $t3, $v1, 0x6beea8
    /* nop */                                                   // 0x006bed5c: nop 
    t1 = *(uint8_t*)(t1);                                       // 0x006bed60: lbu $t1, 0($t1)
    a0 = t3 << 3;                                               // 0x006bed64: sll $a0, $t3, 3
    a0 = a0 + t3;                                               // 0x006bed68: addu $a0, $a0, $t3
    a0 = a0 << 1;                                               // 0x006bed6c: sll $a0, $a0, 1
    a0 = a0 + t3;                                               // 0x006bed70: addu $a0, $a0, $t3
    a0 = a0 << 3;                                               // 0x006bed74: sll $a0, $a0, 3
    a1 = t1 << 3;                                               // 0x006bed78: sll $a1, $t1, 3
    a1 = a1 - t1;                                               // 0x006bed7c: subu $a1, $a1, $t1
    a1 = a1 << 3;                                               // 0x006bed80: sll $a1, $a1, 3
    a1 = a1 + t1;                                               // 0x006bed84: addu $a1, $a1, $t1
    a1 = a1 << 5;                                               // 0x006bed88: sll $a1, $a1, 5
    a1 = t0 + a1;                                               // 0x006bed8c: addu $a1, $t0, $a1
    a0 = a1 + a0;                                               // 0x006bed90: addu $a0, $a1, $a0
    a0 = *(uint8_t*)((a0) + 0x20);                              // 0x006bed94: lbu $a0, 0x20($a0)
    a0 = a0 & 0x80;                                             // 0x006bed98: andi $a0, $a0, 0x80
    if (a0 != 0) goto label_0x6beea8;                           // 0x006bed9c: bnez $a0, 0x6beea8
    t3 = t3 + 1;                                                // 0x006beda0: addiu $t3, $t3, 1
    a0 = t3 << 3;                                               // 0x006beda4: sll $a0, $t3, 3
    a0 = a0 + t3;                                               // 0x006beda8: addu $a0, $a0, $t3
    a0 = a0 << 1;                                               // 0x006bedac: sll $a0, $a0, 1
    a0 = a0 + t3;                                               // 0x006bedb0: addu $a0, $a0, $t3
    a0 = a0 << 3;                                               // 0x006bedb4: sll $a0, $a0, 3
    a0 = a1 + a0;                                               // 0x006bedb8: addu $a0, $a1, $a0
    a0 = *(uint8_t*)((a0) + 0x20);                              // 0x006bedbc: lbu $a0, 0x20($a0)
    a0 = a0 & 0x80;                                             // 0x006bedc0: andi $a0, $a0, 0x80
    if (a0 != 0) goto label_0x6beea8;                           // 0x006bedc4: bnez $a0, 0x6beea8
    at = (t3 < v1) ? 1 : 0;                                     // 0x006bedc8: slt $at, $t3, $v1
    if (at == 0) goto label_0x6beea8;                           // 0x006bedcc: beqz $at, 0x6beea8
    /* nop */                                                   // 0x006bedd0: nop 
    goto label_0x6beea8;                                        // 0x006bedd4: b 0x6beea8
    t3 = t3 + 1;                                                // 0x006bedd8: addiu $t3, $t3, 1
label_0x6beddc:
    t1 = *(uint8_t*)(t1);                                       // 0x006beddc: lbu $t1, 0($t1)
    a0 = t3 << 3;                                               // 0x006bede0: sll $a0, $t3, 3
    a0 = a0 + t3;                                               // 0x006bede4: addu $a0, $a0, $t3
    a0 = a0 << 1;                                               // 0x006bede8: sll $a0, $a0, 1
    a0 = a0 + t3;                                               // 0x006bedec: addu $a0, $a0, $t3
    a0 = a0 << 3;                                               // 0x006bedf0: sll $a0, $a0, 3
    a1 = t1 << 3;                                               // 0x006bedf4: sll $a1, $t1, 3
    a1 = a1 - t1;                                               // 0x006bedf8: subu $a1, $a1, $t1
    a1 = a1 << 3;                                               // 0x006bedfc: sll $a1, $a1, 3
    a1 = a1 + t1;                                               // 0x006bee00: addu $a1, $a1, $t1
    a1 = a1 << 5;                                               // 0x006bee04: sll $a1, $a1, 5
    a1 = t0 + a1;                                               // 0x006bee08: addu $a1, $t0, $a1
    a0 = a1 + a0;                                               // 0x006bee0c: addu $a0, $a1, $a0
    a0 = *(uint8_t*)((a0) + 0x20);                              // 0x006bee10: lbu $a0, 0x20($a0)
    a0 = a0 & 0x80;                                             // 0x006bee14: andi $a0, $a0, 0x80
    if (a0 != 0) goto label_0x6beea8;                           // 0x006bee18: bnez $a0, 0x6beea8
    a0 = v1 & 1;                                                // 0x006bee1c: andi $a0, $v1, 1
    if (v1 >= 0) goto label_0x6bee34;                           // 0x006bee20: bgez $v1, 0x6bee34
    /* nop */                                                   // 0x006bee24: nop 
    if (a0 == 0) goto label_0x6bee34;                           // 0x006bee28: beqz $a0, 0x6bee34
    /* nop */                                                   // 0x006bee2c: nop 
    a0 = a0 + -2;                                               // 0x006bee30: addiu $a0, $a0, -2
label_0x6bee34:
    if (a0 != 0) goto label_0x6beea8;                           // 0x006bee34: bnez $a0, 0x6beea8
    /* nop */                                                   // 0x006bee38: nop 
    goto label_0x6beea8;                                        // 0x006bee3c: b 0x6beea8
    t3 = t3 + 1;                                                // 0x006bee40: addiu $t3, $t3, 1
label_0x6bee44:
    t1 = *(uint8_t*)(t1);                                       // 0x006bee44: lbu $t1, 0($t1)
    a0 = t3 << 3;                                               // 0x006bee48: sll $a0, $t3, 3
    a0 = a0 + t3;                                               // 0x006bee4c: addu $a0, $a0, $t3
    a0 = a0 << 1;                                               // 0x006bee50: sll $a0, $a0, 1
    a0 = a0 + t3;                                               // 0x006bee54: addu $a0, $a0, $t3
    a0 = a0 << 3;                                               // 0x006bee58: sll $a0, $a0, 3
    a1 = t1 << 3;                                               // 0x006bee5c: sll $a1, $t1, 3
    a1 = a1 - t1;                                               // 0x006bee60: subu $a1, $a1, $t1
    a1 = a1 << 3;                                               // 0x006bee64: sll $a1, $a1, 3
    a1 = a1 + t1;                                               // 0x006bee68: addu $a1, $a1, $t1
    a1 = a1 << 5;                                               // 0x006bee6c: sll $a1, $a1, 5
    a1 = t0 + a1;                                               // 0x006bee70: addu $a1, $t0, $a1
    a0 = a1 + a0;                                               // 0x006bee74: addu $a0, $a1, $a0
    a0 = *(uint8_t*)((a0) + 0x20);                              // 0x006bee78: lbu $a0, 0x20($a0)
    a0 = a0 & 0x80;                                             // 0x006bee7c: andi $a0, $a0, 0x80
    if (a0 != 0) goto label_0x6beea8;                           // 0x006bee80: bnez $a0, 0x6beea8
    a0 = v1 & 1;                                                // 0x006bee84: andi $a0, $v1, 1
    if (v1 >= 0) goto label_0x6bee9c;                           // 0x006bee88: bgez $v1, 0x6bee9c
    /* nop */                                                   // 0x006bee8c: nop 
    if (a0 == 0) goto label_0x6bee9c;                           // 0x006bee90: beqz $a0, 0x6bee9c
    /* nop */                                                   // 0x006bee94: nop 
    a0 = a0 + -2;                                               // 0x006bee98: addiu $a0, $a0, -2
label_0x6bee9c:
    if (a0 == 0) goto label_0x6beea8;                           // 0x006bee9c: beqz $a0, 0x6beea8
    /* nop */                                                   // 0x006beea0: nop 
    t3 = t3 + -1;                                               // 0x006beea4: addiu $t3, $t3, -1
label_0x6beea8:
    v1 = a3 & 0xff;                                             // 0x006beea8: andi $v1, $a3, 0xff
label_0x6beeac:
    if (t3 == v1) goto label_0x6beebc;                          // 0x006beeac: beq $t3, $v1, 0x6beebc
    /* nop */                                                   // 0x006beeb0: nop 
    func_001b7fd0();  // 1b7fd0                                 // 0x006beeb4: jal 0x1b7fd0
    *(uint8_t*)(a2) = t3;                                       // 0x006beeb8: sb $t3, 0($a2)
label_0x6beebc:
    ra = *(int64_t*)(sp);                                       // 0x006beebc: ld $ra, 0($sp)
    return;                                                     // 0x006beec0: jr $ra
    sp = sp + 0x10;                                             // 0x006beec4: addiu $sp, $sp, 0x10
}