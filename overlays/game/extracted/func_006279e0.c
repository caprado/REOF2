void func_006279e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006279e0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006279e4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006279e8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006279ec: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006279f0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006279f4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006279f8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006279fc: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x00627a00: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x00627a04: sq $s0, 0($sp)
    s1 = 0x36 << 16;                                            // 0x00627a08: lui $s1, 0x36
    *(uint16_t*)((a0) + 0x204) = a1;                            // 0x00627a0c: sh $a1, 0x204($a0)
    s0 = 0x36 << 16;                                            // 0x00627a10: lui $s0, 0x36
    a0 = (int64_t)a1 << 0x30;                                   // 0x00627a14: dsll32 $a0, $a1, 0x10
    s1 = 0x00365330;  // s1 + 0x5330                            // 0x00627a18: addiu $s1, $s1, 0x5330
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00627a1c: dsra32 $a0, $a0, 0x10
    func_00345a60();  // 345a60                                 // 0x00627a20: jal 0x345a60
    s0 = 0x00365130;  // s0 + 0x5130                            // 0x00627a24: addiu $s0, $s0, 0x5130
    a0 = (int64_t)s2 << 0x30;                                   // 0x00627a28: dsll32 $a0, $s2, 0x10
    v1 = -1;                                                    // 0x00627a2c: addiu $v1, $zero, -1
    a0 = (int64_t)a0 >> 0x30;                                   // 0x00627a30: dsra32 $a0, $a0, 0x10
    if (a0 != v1) goto label_0x627a7c;                          // 0x00627a34: bne $a0, $v1, 0x627a7c
    *(uint16_t*)((s4) + 0x23a) = v0;                            // 0x00627a38: sh $v0, 0x23a($s4)
    v1 = s3 & 0xffff;                                           // 0x00627a3c: andi $v1, $s3, 0xffff
    v1 = s1 + v1;                                               // 0x00627a40: addu $v1, $s1, $v1
    s2 = *(int8_t*)(v1);                                        // 0x00627a44: lb $s2, 0($v1)
    if (s2 <= 0) goto label_0x627a80;                           // 0x00627a48: blez $s2, 0x627a80
    a0 = s3 & 0xffff;                                           // 0x00627a4c: andi $a0, $s3, 0xffff
    func_001ae5c0();  // 1ae5c0                                 // 0x00627a50: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00627a54: addiu $a0, $zero, 1
    v1 = (int64_t)s2 << 0x30;                                   // 0x00627a58: dsll32 $v1, $s2, 0x10
    a0 = v0 & 0xffff;                                           // 0x00627a5c: andi $a0, $v0, 0xffff
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00627a60: dsra32 $v1, $v1, 0x10
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00627a64: div $zero, $a0, $v1
    /* nop */                                                   // 0x00627a68: nop 
    /* nop */                                                   // 0x00627a6c: nop 
    v1 = hi;                                                    // 0x00627a70: mfhi $v1
    s2 = (int64_t)v1 << 0x30;                                   // 0x00627a74: dsll32 $s2, $v1, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00627a78: dsra32 $s2, $s2, 0x10
label_0x627a7c:
    a0 = s3 & 0xffff;                                           // 0x00627a7c: andi $a0, $s3, 0xffff
label_0x627a80:
    v1 = (int64_t)s2 << 0x30;                                   // 0x00627a80: dsll32 $v1, $s2, 0x10
    a0 = s0 + a0;                                               // 0x00627a84: addu $a0, $s0, $a0
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00627a88: dsra32 $v1, $v1, 0x10
    a0 = *(uint8_t*)(a0);                                       // 0x00627a8c: lbu $a0, 0($a0)
    v1 = v1 + a0;                                               // 0x00627a90: addu $v1, $v1, $a0
    *(uint16_t*)((s4) + 0x206) = v1;                            // 0x00627a94: sh $v1, 0x206($s4)
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00627a98: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00627a9c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00627aa0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00627aa4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00627aa8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00627aac: lq $s0, 0($sp)
    return;                                                     // 0x00627ab0: jr $ra
    sp = sp + 0x60;                                             // 0x00627ab4: addiu $sp, $sp, 0x60
}