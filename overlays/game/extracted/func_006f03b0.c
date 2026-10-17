void func_006f03b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f03b0: addiu $sp, $sp, -0x60
    v1 = t0 & 0xffff;                                           // 0x006f03b4: andi $v1, $t0, 0xffff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f03b8: sd $ra, 0x40($sp)
    v0 = v1 << 2;                                               // 0x006f03bc: sll $v0, $v1, 2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f03c0: sq $s3, 0x30($sp)
    v0 = v0 + v1;                                               // 0x006f03c4: addu $v0, $v0, $v1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f03c8: sq $s2, 0x20($sp)
    v0 = v0 << 2;                                               // 0x006f03cc: sll $v0, $v0, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f03d0: sq $s1, 0x10($sp)
    s3 = a3;                                                    // 0x006f03d4: move $s3, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x006f03d8: sq $s0, 0($sp)
    s2 = 0;                                                     // 0x006f03dc: move $s2, $zero
    *(uint8_t*)((sp) + 0x5f) = a2;                              // 0x006f03e0: sb $a2, 0x5f($sp)
    s0 = t1 & 0xffff;                                           // 0x006f03e4: andi $s0, $t1, 0xffff
    goto label_0x6f0424;                                        // 0x006f03e8: b 0x6f0424
    s1 = a0 + v0;                                               // 0x006f03ec: addu $s1, $a0, $v0
label_0x6f03f0:
    a2 = *(int8_t*)((sp) + 0x5f);                               // 0x006f03f0: lb $a2, 0x5f($sp)
    a0 = sp + 0x58;                                             // 0x006f03f4: addiu $a0, $sp, 0x58
    a3 = 0xd;                                                   // 0x006f03f8: addiu $a3, $zero, 0xd
    func_006f00c0();  // 6f00c0                                 // 0x006f03fc: jal 0x6f00c0
    t0 = sp + 0x5f;                                             // 0x006f0400: addiu $t0, $sp, 0x5f
    a0 = *(int32_t*)((sp) + 0x58);                              // 0x006f0404: lw $a0, 0x58($sp)
    a1 = v0;                                                    // 0x006f0408: move $a1, $v0
    v1 = s2 & 0xffff;                                           // 0x006f040c: andi $v1, $s2, 0xffff
    v0 = s2 + 1;                                                // 0x006f0410: addiu $v0, $s2, 1
    v1 = v1 << 1;                                               // 0x006f0414: sll $v1, $v1, 1
    s2 = v0 & 0xffff;                                           // 0x006f0418: andi $s2, $v0, 0xffff
    v0 = s1 + v1;                                               // 0x006f041c: addu $v0, $s1, $v1
    *(uint16_t*)((v0) + 0xc00) = a0;                            // 0x006f0420: sh $a0, 0xc00($v0)
label_0x6f0424:
    v0 = s2 & 0xffff;                                           // 0x006f0424: andi $v0, $s2, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006f0428: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x6f03f0;                           // 0x006f042c: bnez $v0, 0x6f03f0
    /* nop */                                                   // 0x006f0430: nop 
    v1 = *(int8_t*)((sp) + 0x5f);                               // 0x006f0434: lb $v1, 0x5f($sp)
    v0 = a1;                                                    // 0x006f0438: move $v0, $a1
    *(uint8_t*)(s3) = v1;                                       // 0x006f043c: sb $v1, 0($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f0440: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f0444: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f0448: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f044c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f0450: lq $s0, 0($sp)
    return;                                                     // 0x006f0454: jr $ra
    sp = sp + 0x60;                                             // 0x006f0458: addiu $sp, $sp, 0x60
}