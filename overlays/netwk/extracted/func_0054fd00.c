void func_0054fd00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0054fd00: addiu $sp, $sp, -0x90
    v1 = 2;                                                     // 0x0054fd04: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054fd08: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054fd0c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054fd10: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fd14: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054fd18: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x54fe70;                          // 0x0054fd1c: beq $a1, $v1, 0x54fe70
    s2 = a0;                                                    // 0x0054fd20: move $s2, $a0
    v1 = 1;                                                     // 0x0054fd24: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54fd48;                          // 0x0054fd28: beq $a1, $v1, 0x54fd48
    /* nop */                                                   // 0x0054fd2c: nop 
    if (a1 == 0) goto label_0x54fd40;                           // 0x0054fd30: beqz $a1, 0x54fd40
    v1 = a1 + 1;                                                // 0x0054fd34: addiu $v1, $a1, 1
    goto label_0x54fe7c;                                        // 0x0054fd38: b 0x54fe7c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054fd3c: ld $ra, 0x30($sp)
label_0x54fd40:
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0054fd40: sb $v1, 4($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0054fd44: sb $zero, 1($s2)
label_0x54fd48:
    at = 0x63 << 16;                                            // 0x0054fd48: lui $at, 0x63
    v1 = 2;                                                     // 0x0054fd4c: addiu $v1, $zero, 2
    a0 = g_0062e233;  // Global at 0x0062e233                   // 0x0054fd50: lb $a0, -0x1dcd($at)
    if (a0 != v1) goto label_0x54fd68;                          // 0x0054fd54: bne $a0, $v1, 0x54fd68
    /* nop */                                                   // 0x0054fd58: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0054fd5c: sb $v1, 4($s2)
    goto label_0x54fe78;                                        // 0x0054fd60: b 0x54fe78
    *(uint8_t*)((s2) + 5) = 0;                                  // 0x0054fd64: sb $zero, 5($s2)
label_0x54fd68:
    v1 = 1;                                                     // 0x0054fd68: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x54fd84;                          // 0x0054fd6c: bne $a0, $v1, 0x54fd84
    at = 0x63 << 16;                                            // 0x0054fd70: lui $at, 0x63
    func_00549300();  // 549300                                 // 0x0054fd74: jal 0x549300
    a0 = s2;                                                    // 0x0054fd78: move $a0, $s2
    goto label_0x54fe78;                                        // 0x0054fd7c: b 0x54fe78
    /* nop */                                                   // 0x0054fd80: nop 
label_0x54fd84:
    a1 = *(int8_t*)((s2) + 3);                                  // 0x0054fd84: lb $a1, 3($s2)
    v1 = g_0062d87e;  // Global at 0x0062d87e                   // 0x0054fd88: lhu $v1, -0x2782($at)
    at = (a1 < v1) ? 1 : 0;                                     // 0x0054fd8c: slt $at, $a1, $v1
    if (at == 0) goto label_0x54fe78;                           // 0x0054fd90: beqz $at, 0x54fe78
    /* nop */                                                   // 0x0054fd94: nop 
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x0054fd98: lbu $a0, 2($s2)
    v1 = 0x5e << 16;                                            // 0x0054fd9c: lui $v1, 0x5e
    v0 = a1 << 1;                                               // 0x0054fda0: sll $v0, $a1, 1
    at = 0x63 << 16;                                            // 0x0054fda4: lui $at, 0x63
    v0 = v0 + a1;                                               // 0x0054fda8: addu $v0, $v0, $a1
    v1 = 0x005dc210;  // v1 + -0x3df0                           // 0x0054fdac: addiu $v1, $v1, -0x3df0
    v0 = v0 << 2;                                               // 0x0054fdb0: sll $v0, $v0, 2
    a0 = a0 << 2;                                               // 0x0054fdb4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054fdb8: addu $v1, $v1, $a0
    s0 = *(int32_t*)(v1);                                       // 0x0054fdbc: lw $s0, 0($v1)
    s0 = s0 + v0;                                               // 0x0054fdc0: addu $s0, $s0, $v0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x0054fdc4: lb $a0, 1($s0)
    func_005460a0();  // 5460a0                                 // 0x0054fdc8: jal 0x5460a0
    s1 = g_0062e23b;  // Global at 0x0062e23b                   // 0x0054fdcc: lb $s1, -0x1dc5($at)
    v0 = *(int8_t*)((s2) + 3);                                  // 0x0054fdd0: lb $v0, 3($s2)
    v1 = (int64_t)s1 << 0x38;                                   // 0x0054fdd4: dsll32 $v1, $s1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054fdd8: dsra32 $v1, $v1, 0x18
    if (v1 != v0) goto label_0x54fdf8;                          // 0x0054fddc: bne $v1, $v0, 0x54fdf8
    a0 = 0;                                                     // 0x0054fde0: move $a0, $zero
    func_00546080();  // 546080                                 // 0x0054fde4: jal 0x546080
    a0 = 0xf;                                                   // 0x0054fde8: addiu $a0, $zero, 0xf
    v0 = 1;                                                     // 0x0054fdec: addiu $v0, $zero, 1
    goto label_0x54fe04;                                        // 0x0054fdf0: b 0x54fe04
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x0054fdf4: sb $v0, 1($s2)
label_0x54fdf8:
    func_00546080();  // 546080                                 // 0x0054fdf8: jal 0x546080
    /* nop */                                                   // 0x0054fdfc: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0054fe00: sb $zero, 1($s2)
label_0x54fe04:
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0054fe04: lbu $v1, 2($s2)
    v0 = 6;                                                     // 0x0054fe08: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x54fe54;                          // 0x0054fe0c: bne $v1, $v0, 0x54fe54
    at = 0x63 << 16;                                            // 0x0054fe10: lui $at, 0x63
    a1 = 0x5f << 16;                                            // 0x0054fe14: lui $a1, 0x5f
    v1 = *(int8_t*)((s2) + 3);                                  // 0x0054fe18: lb $v1, 3($s2)
    a0 = sp + 0x40;                                             // 0x0054fe1c: addiu $a0, $sp, 0x40
    v0 = g_0062e23a;  // Global at 0x0062e23a                   // 0x0054fe20: lb $v0, -0x1dc6($at)
    a1 = 0x005f1330;  // a1 + 0x1330                            // 0x0054fe24: addiu $a1, $a1, 0x1330
    a2 = *(int32_t*)((s0) + 8);                                 // 0x0054fe28: lw $a2, 8($s0)
    v0 = v0 + v1;                                               // 0x0054fe2c: addu $v0, $v0, $v1
    func_0010a4d8();  // 10a4d8                                 // 0x0054fe30: jal 0x10a4d8
    a3 = v0 + 1;                                                // 0x0054fe34: addiu $a3, $v0, 1
    a0 = *(int16_t*)((s0) + 4);                                 // 0x0054fe38: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x0054fe3c: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x0054fe40: lb $a2, 3($s0)
    func_00545fa0();  // 545fa0                                 // 0x0054fe44: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x0054fe48: addiu $a3, $sp, 0x40
    goto label_0x54fe78;                                        // 0x0054fe4c: b 0x54fe78
    /* nop */                                                   // 0x0054fe50: nop 
label_0x54fe54:
    a1 = *(int16_t*)((s0) + 6);                                 // 0x0054fe54: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x0054fe58: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x0054fe5c: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x0054fe60: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x0054fe64: lh $a0, 4($s0)
    goto label_0x54fe78;                                        // 0x0054fe68: b 0x54fe78
    /* nop */                                                   // 0x0054fe6c: nop 
label_0x54fe70:
    func_00549300();  // 549300                                 // 0x0054fe70: jal 0x549300
    /* nop */                                                   // 0x0054fe74: nop 
label_0x54fe78:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054fe78: ld $ra, 0x30($sp)
label_0x54fe7c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054fe7c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054fe80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054fe84: lq $s0, 0($sp)
    return;                                                     // 0x0054fe88: jr $ra
    sp = sp + 0x90;                                             // 0x0054fe8c: addiu $sp, $sp, 0x90
}