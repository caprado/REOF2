void func_0058fd90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058fd90: addiu $sp, $sp, -0x30
    v1 = 0x48 << 16;                                            // 0x0058fd94: lui $v1, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058fd98: sd $ra, 0x20($sp)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0058fd9c: addiu $v1, $v1, -0x42d0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058fda0: sq $s1, 0x10($sp)
    v0 = 0x400 << 16;                                           // 0x0058fda4: lui $v0, 0x400
    *(vec128_t*)(sp) = s0;                                      // 0x0058fda8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058fdac: move $s1, $a0
    a1 = *(uint8_t*)((a0) + 0x100);                             // 0x0058fdb0: lbu $a1, 0x100($a0)
    a0 = a1 << 4;                                               // 0x0058fdb4: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058fdb8: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058fdbc: sll $a0, $a0, 8
    s0 = v1 + a0;                                               // 0x0058fdc0: addu $s0, $v1, $a0
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0058fdc4: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0058fdc8: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x58fdec;                           // 0x0058fdcc: bnez $v0, 0x58fdec
    /* nop */                                                   // 0x0058fdd0: nop 
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0058fdd4: lbu $v1, 0x54b($s0)
    v0 = 0x16;                                                  // 0x0058fdd8: addiu $v0, $zero, 0x16
    if (v1 == v0) goto label_0x58fdec;                          // 0x0058fddc: beq $v1, $v0, 0x58fdec
    v0 = 0x3b;                                                  // 0x0058fde0: addiu $v0, $zero, 0x3b
    if (v1 != v0) goto label_0x58fe14;                          // 0x0058fde4: bne $v1, $v0, 0x58fe14
    /* nop */                                                   // 0x0058fde8: nop 
label_0x58fdec:
    a0 = *(int32_t*)((s1) + 0x68);                              // 0x0058fdec: lw $a0, 0x68($s1)
    a1 = 0;                                                     // 0x0058fdf0: move $a1, $zero
    func_0065f600();  // 65f600                                 // 0x0058fdf4: jal 0x65f600
    a2 = 0;                                                     // 0x0058fdf8: move $a2, $zero
    a0 = s0;                                                    // 0x0058fdfc: move $a0, $s0
    func_00543dc0();  // 543dc0                                 // 0x0058fe00: jal 0x543dc0
    a1 = 0;                                                     // 0x0058fe04: move $a1, $zero
    v0 = 4;                                                     // 0x0058fe08: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 4) = v0;                                 // 0x0058fe0c: sb $v0, 4($s1)
    *(uint16_t*)((s1) + 0xc) = 0;                               // 0x0058fe10: sh $zero, 0xc($s1)
label_0x58fe14:
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0058fe14: lbu $v0, 0xbb4($s0)
    if (v0 != 0) goto label_0x58fe30;                           // 0x0058fe18: bnez $v0, 0x58fe30
    v0 = 2;                                                     // 0x0058fe1c: addiu $v0, $zero, 2
    v0 = 3;                                                     // 0x0058fe20: addiu $v0, $zero, 3
    at = 0x49 << 16;                                            // 0x0058fe24: lui $at, 0x49
    goto label_0x58fe38;                                        // 0x0058fe28: b 0x58fe38
    g_00491359 = v0;  // Global at 0x00491359                   // 0x0058fe2c: sb $v0, 0x1359($at)
label_0x58fe30:
    at = 0x49 << 16;                                            // 0x0058fe30: lui $at, 0x49
    g_00491359 = v0;  // Global at 0x00491359                   // 0x0058fe34: sb $v0, 0x1359($at)
label_0x58fe38:
    v1 = *(int8_t*)((s1) + 4);                                  // 0x0058fe38: lb $v1, 4($s1)
    v0 = 0x72 << 16;                                            // 0x0058fe3c: lui $v0, 0x72
    v0 = 0x007188f0;  // v0 + -0x7710                           // 0x0058fe40: addiu $v0, $v0, -0x7710
    a1 = s0;                                                    // 0x0058fe44: move $a1, $s0
    v1 = v1 << 2;                                               // 0x0058fe48: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0058fe4c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0058fe50: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0058fe54: jalr $v0
    a0 = s1;                                                    // 0x0058fe58: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058fe5c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058fe60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058fe64: lq $s0, 0($sp)
    return;                                                     // 0x0058fe68: jr $ra
    sp = sp + 0x30;                                             // 0x0058fe6c: addiu $sp, $sp, 0x30
}