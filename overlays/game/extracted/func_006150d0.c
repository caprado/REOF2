void func_006150d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006150d0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006150d4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006150d8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x006150dc: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x20;                                             // 0x006150e0: ori $v0, $v0, 0x20
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x006150e4: sw $v0, 0xcb0($a0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006150e8: jal 0x1ae5c0
    a0 = 2;                                                     // 0x006150ec: addiu $a0, $zero, 2
    v1 = v0 & 0xffff;                                           // 0x006150f0: andi $v1, $v0, 0xffff
    a0 = 0;                                                     // 0x006150f4: move $a0, $zero
    v0 = 0x73 << 16;                                            // 0x006150f8: lui $v0, 0x73
    v1 = v1 & 3;                                                // 0x006150fc: andi $v1, $v1, 3
    v0 = 0x00737650;  // v0 + 0x7650                            // 0x00615100: addiu $v0, $v0, 0x7650
    v1 = v1 << 3;                                               // 0x00615104: sll $v1, $v1, 3
    func_001ae5c0();  // 1ae5c0                                 // 0x00615108: jal 0x1ae5c0
    s0 = v0 + v1;                                               // 0x0061510c: addu $s0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00615110: andi $v0, $v0, 0xffff
    v1 = 0x3c;                                                  // 0x00615114: addiu $v1, $zero, 0x3c
    a0 = v0 & 7;                                                // 0x00615118: andi $a0, $v0, 7
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0061511c: ld $ra, 0x10($sp)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00615120: lbu $v0, -0x5f20($gp)
    a0 = a0 + s0;                                               // 0x00615124: addu $a0, $a0, $s0
    a0 = *(uint8_t*)(a0);                                       // 0x00615128: lbu $a0, 0($a0)
    s0 = *(vec128_t*)(sp);                                      // 0x0061512c: lq $s0, 0($sp)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00615130: div $zero, $v1, $v0
    /* nop */                                                   // 0x00615134: nop 
    /* nop */                                                   // 0x00615138: nop 
    v0 = lo;                                                    // 0x0061513c: mflo $v0
    v1 = (int64_t)a0 << 0x30;                                   // 0x00615140: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00615144: dsra32 $v1, $v1, 0x10
    v0 = (int64_t)v0 << 0x30;                                   // 0x00615148: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0061514c: dsra32 $v0, $v0, 0x10
    v0 = lo = (uint64_t)v1 * v0; hi = high32;                   // 0x00615150: mult $v0, $v1, $v0
    v0 = (int64_t)v0 << 0x30;                                   // 0x00615154: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00615158: dsra32 $v0, $v0, 0x10
    return;                                                     // 0x0061515c: jr $ra
    sp = sp + 0x20;                                             // 0x00615160: addiu $sp, $sp, 0x20
}