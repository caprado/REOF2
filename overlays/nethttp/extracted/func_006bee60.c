void func_006bee60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bee60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006bee64: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bee68: sd $ra, 0x30($sp)
    s0 = a0;                                                    // 0x006bee6c: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006bee70: sd $s1, 0x20($sp)
    t1 = *(int32_t*)(s0);                                       // 0x006bee74: lw $t1, 0($s0)
    if (t0 == 0) goto label_0x6bef5c;                           // 0x006bee78: beqz $t0, 0x6bef5c
    *(uint32_t*)(sp) = t1;                                      // 0x006bee7c: sw $t1, 0($sp)
    a0 = t1;                                                    // 0x006bee80: move $a0, $t1
    v1 = 0x1f;                                                  // 0x006bee84: addiu $v1, $zero, 0x1f
    v0 = *(uint8_t*)(a0);                                       // 0x006bee88: lbu $v0, 0($a0)
    t2 = v0 & 0x1f;                                             // 0x006bee8c: andi $t2, $v0, 0x1f
    s1 = v0 & 0x20;                                             // 0x006bee90: andi $s1, $v0, 0x20
    if (t2 != v1) goto label_0x6bef10;                          // 0x006bee94: bne $t2, $v1, 0x6bef10
    t3 = v0 & 0xc0;                                             // 0x006bee98: andi $t3, $v0, 0xc0
    v1 = a0 + 1;                                                // 0x006bee9c: addiu $v1, $a0, 1
    t0 = t0 + -1;                                               // 0x006beea0: daddiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6bef5c;                           // 0x006beea4: beqz $t0, 0x6bef5c
    *(uint32_t*)(sp) = v1;                                      // 0x006beea8: sw $v1, 0($sp)
    v0 = *(uint8_t*)((a0) + 1);                                 // 0x006beeac: lbu $v0, 1($a0)
    goto label_0x6beedc;                                        // 0x006beeb0: b 0x6beedc
    t1 = 0;                                                     // 0x006beeb4: move $t1, $zero
label_0x6beeb8:
    v0 = *(uint8_t*)(a0);                                       // 0x006beeb8: lbu $v0, 0($a0)
    v1 = a0 + 1;                                                // 0x006beebc: addiu $v1, $a0, 1
    t1 = t1 << 7;  // 64-bit                                    // 0x006beec0: dsll $t1, $t1, 7
    *(uint32_t*)(sp) = v1;                                      // 0x006beec4: sw $v1, 0($sp)
    v0 = v0 & 0x7f;                                             // 0x006beec8: andi $v0, $v0, 0x7f
    t0 = t0 + -1;                                               // 0x006beecc: daddiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6bef5c;                           // 0x006beed0: beqz $t0, 0x6bef5c
    t1 = t1 | v0;                                               // 0x006beed4: or $t1, $t1, $v0
    v0 = *(uint8_t*)(v1);                                       // 0x006beed8: lbu $v0, 0($v1)
label_0x6beedc:
    v0 = v0 & 0x80;                                             // 0x006beedc: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6beeb8;                           // 0x006beee0: bnez $v0, 0x6beeb8
    a0 = v1;                                                    // 0x006beee4: move $a0, $v1
    v0 = *(uint8_t*)(v1);                                       // 0x006beee8: lbu $v0, 0($v1)
    t1 = t1 << 7;  // 64-bit                                    // 0x006beeec: dsll $t1, $t1, 7
    v1 = v1 + 1;                                                // 0x006beef0: addiu $v1, $v1, 1
    v0 = v0 & 0x7f;                                             // 0x006beef4: andi $v0, $v0, 0x7f
    *(uint32_t*)(sp) = v1;                                      // 0x006beef8: sw $v1, 0($sp)
    t1 = t1 | v0;                                               // 0x006beefc: or $t1, $t1, $v0
    v1 = (int64_t)t1 << 0x20;                                   // 0x006bef00: dsll32 $v1, $t1, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006bef04: dsra32 $v1, $v1, 0
    goto label_0x6bef28;                                        // 0x006bef08: b 0x6bef28
    *(uint32_t*)(a2) = v1;                                      // 0x006bef0c: sw $v1, 0($a2)
label_0x6bef10:
    v0 = t1 + 1;                                                // 0x006bef10: addiu $v0, $t1, 1
    v1 = t2;                                                    // 0x006bef14: move $v1, $t2
    t0 = t0 + -1;                                               // 0x006bef18: daddiu $t0, $t0, -1
    if (t0 == 0) goto label_0x6bef5c;                           // 0x006bef1c: beqz $t0, 0x6bef5c
    *(uint32_t*)(sp) = v0;                                      // 0x006bef20: sw $v0, 0($sp)
    *(uint32_t*)(a2) = v1;                                      // 0x006bef24: sw $v1, 0($a2)
label_0x6bef28:
    a0 = sp;                                                    // 0x006bef28: move $a0, $sp
    a2 = a1;                                                    // 0x006bef2c: move $a2, $a1
    *(uint32_t*)(a3) = t3;                                      // 0x006bef30: sw $t3, 0($a3)
    a3 = (int64_t)t0 << 0x20;                                   // 0x006bef34: dsll32 $a3, $t0, 0
    a3 = (int64_t)a3 >> 0x20;                                   // 0x006bef38: dsra32 $a3, $a3, 0
    func_006bef90();  // 6bef90                                 // 0x006bef3c: jal 0x6bef90
    a1 = sp | 4;                                                // 0x006bef40: ori $a1, $sp, 4
    if (v0 == 0) goto label_0x6bef5c;                           // 0x006bef44: beqz $v0, 0x6bef5c
    v0 = *(int32_t*)((sp) + 4);                                 // 0x006bef48: lw $v0, 4($sp)
    v1 = *(int32_t*)(sp);                                       // 0x006bef4c: lw $v1, 0($sp)
    v0 = s1 | v0;                                               // 0x006bef50: or $v0, $s1, $v0
    goto label_0x6bef78;                                        // 0x006bef54: b 0x6bef78
    *(uint32_t*)(s0) = v1;                                      // 0x006bef58: sw $v1, 0($s0)
label_0x6bef5c:
    a0 = 0xd;                                                   // 0x006bef5c: addiu $a0, $zero, 0xd
    a1 = 0x6b;                                                  // 0x006bef60: addiu $a1, $zero, 0x6b
    a2 = 0x78;                                                  // 0x006bef64: addiu $a2, $zero, 0x78
    a3 = 0;                                                     // 0x006bef68: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bef6c: jal 0x6d3230
    t0 = 0;                                                     // 0x006bef70: move $t0, $zero
    v0 = 0x80;                                                  // 0x006bef74: addiu $v0, $zero, 0x80
label_0x6bef78:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bef78: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006bef7c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006bef80: ld $s0, 0x10($sp)
    return;                                                     // 0x006bef84: jr $ra
    sp = sp + 0x40;                                             // 0x006bef88: addiu $sp, $sp, 0x40
}