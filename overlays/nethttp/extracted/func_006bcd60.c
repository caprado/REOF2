void func_006bcd60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bcd60: addiu $sp, $sp, -0x50
    t0 = a2;                                                    // 0x006bcd64: move $t0, $a2
    *(uint64_t*)((sp) + 0x30) = s1;                             // 0x006bcd68: sd $s1, 0x30($sp)
    a2 = sp + 0x10;                                             // 0x006bcd6c: addiu $a2, $sp, 0x10
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006bcd70: sd $s0, 0x20($sp)
    s1 = a1;                                                    // 0x006bcd74: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bcd78: sd $ra, 0x40($sp)
    s0 = a0;                                                    // 0x006bcd7c: move $s0, $a0
    a0 = sp;                                                    // 0x006bcd80: move $a0, $sp
    a1 = sp | 8;                                                // 0x006bcd84: ori $a1, $sp, 8
    v0 = *(int32_t*)(s1);                                       // 0x006bcd88: lw $v0, 0($s1)
    a3 = sp + 0x14;                                             // 0x006bcd8c: addiu $a3, $sp, 0x14
    func_006bee60();  // 6bee60                                 // 0x006bcd90: jal 0x6bee60
    *(uint32_t*)(sp) = v0;                                      // 0x006bcd94: sw $v0, 0($sp)
    v0 = v0 & 0x80;                                             // 0x006bcd98: andi $v0, $v0, 0x80
    if (v0 != 0) goto label_0x6bcdec;                           // 0x006bcd9c: bnez $v0, 0x6bcdec
    a2 = 0x65;                                                  // 0x006bcda0: addiu $a2, $zero, 0x65
    v1 = *(int32_t*)((sp) + 0x10);                              // 0x006bcda4: lw $v1, 0x10($sp)
    v0 = 1;                                                     // 0x006bcda8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6bcdec;                          // 0x006bcdac: bne $v1, $v0, 0x6bcdec
    a2 = 0x75;                                                  // 0x006bcdb0: addiu $a2, $zero, 0x75
    v1 = *(int64_t*)((sp) + 8);                                 // 0x006bcdb4: ld $v1, 8($sp)
    v0 = 1;                                                     // 0x006bcdb8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6bcdec;                          // 0x006bcdbc: bne $v1, $v0, 0x6bcdec
    a2 = 0x6c;                                                  // 0x006bcdc0: addiu $a2, $zero, 0x6c
    v0 = *(int32_t*)(sp);                                       // 0x006bcdc4: lw $v0, 0($sp)
    a0 = *(uint8_t*)(v0);                                       // 0x006bcdc8: lbu $a0, 0($v0)
    v0 = v0 + 1;                                                // 0x006bcdcc: addiu $v0, $v0, 1
    if (s0 == 0) goto label_0x6bcddc;                           // 0x006bcdd0: beqz $s0, 0x6bcddc
    *(uint32_t*)(sp) = v0;                                      // 0x006bcdd4: sw $v0, 0($sp)
    *(uint32_t*)(s0) = a0;                                      // 0x006bcdd8: sw $a0, 0($s0)
label_0x6bcddc:
    v1 = *(int32_t*)(sp);                                       // 0x006bcddc: lw $v1, 0($sp)
    v0 = a0;                                                    // 0x006bcde0: move $v0, $a0
    goto label_0x6bce04;                                        // 0x006bcde4: b 0x6bce04
    *(uint32_t*)(s1) = v1;                                      // 0x006bcde8: sw $v1, 0($s1)
label_0x6bcdec:
    a0 = 0xd;                                                   // 0x006bcdec: addiu $a0, $zero, 0xd
    a1 = 0x7d;                                                  // 0x006bcdf0: addiu $a1, $zero, 0x7d
    a3 = 0;                                                     // 0x006bcdf4: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bcdf8: jal 0x6d3230
    t0 = 0;                                                     // 0x006bcdfc: move $t0, $zero
    v0 = -1;                                                    // 0x006bce00: addiu $v0, $zero, -1
label_0x6bce04:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bce04: ld $ra, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x30);                              // 0x006bce08: ld $s1, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006bce0c: ld $s0, 0x20($sp)
    return;                                                     // 0x006bce10: jr $ra
    sp = sp + 0x50;                                             // 0x006bce14: addiu $sp, $sp, 0x50
}