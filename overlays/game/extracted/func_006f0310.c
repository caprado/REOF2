void func_006f0310() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006f0310: addiu $sp, $sp, -0x60
    v1 = t0 & 0xffff;                                           // 0x006f0314: andi $v1, $t0, 0xffff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006f0318: sd $ra, 0x40($sp)
    v0 = v1 << 2;                                               // 0x006f031c: sll $v0, $v1, 2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006f0320: sq $s3, 0x30($sp)
    v0 = v0 + v1;                                               // 0x006f0324: addu $v0, $v0, $v1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006f0328: sq $s2, 0x20($sp)
    v0 = v0 << 2;                                               // 0x006f032c: sll $v0, $v0, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006f0330: sq $s1, 0x10($sp)
    s3 = a3;                                                    // 0x006f0334: move $s3, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x006f0338: sq $s0, 0($sp)
    s2 = 0;                                                     // 0x006f033c: move $s2, $zero
    *(uint8_t*)((sp) + 0x5f) = a2;                              // 0x006f0340: sb $a2, 0x5f($sp)
    s0 = t1 & 0xffff;                                           // 0x006f0344: andi $s0, $t1, 0xffff
    goto label_0x6f0378;                                        // 0x006f0348: b 0x6f0378
    s1 = a0 + v0;                                               // 0x006f034c: addu $s1, $a0, $v0
label_0x6f0350:
    a2 = *(int8_t*)((sp) + 0x5f);                               // 0x006f0350: lb $a2, 0x5f($sp)
    v0 = v0 << 1;                                               // 0x006f0354: sll $v0, $v0, 1
    a3 = 0xd;                                                   // 0x006f0358: addiu $a3, $zero, 0xd
    v0 = s1 + v0;                                               // 0x006f035c: addu $v0, $s1, $v0
    a0 = *(int16_t*)((v0) + 0xc00);                             // 0x006f0360: lh $a0, 0xc00($v0)
    func_006eff90();  // 6eff90                                 // 0x006f0364: jal 0x6eff90
    t0 = sp + 0x5f;                                             // 0x006f0368: addiu $t0, $sp, 0x5f
    a1 = v0;                                                    // 0x006f036c: move $a1, $v0
    v0 = s2 + 1;                                                // 0x006f0370: addiu $v0, $s2, 1
    s2 = v0 & 0xffff;                                           // 0x006f0374: andi $s2, $v0, 0xffff
label_0x6f0378:
    v0 = s2 & 0xffff;                                           // 0x006f0378: andi $v0, $s2, 0xffff
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x006f037c: slt $v0, $v0, $s0
    if (v0 != 0) goto label_0x6f0350;                           // 0x006f0380: bnez $v0, 0x6f0350
    v0 = s2 & 0xffff;                                           // 0x006f0384: andi $v0, $s2, 0xffff
    v1 = *(int8_t*)((sp) + 0x5f);                               // 0x006f0388: lb $v1, 0x5f($sp)
    v0 = a1;                                                    // 0x006f038c: move $v0, $a1
    *(uint8_t*)(s3) = v1;                                       // 0x006f0390: sb $v1, 0($s3)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006f0394: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006f0398: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006f039c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006f03a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006f03a4: lq $s0, 0($sp)
    return;                                                     // 0x006f03a8: jr $ra
    sp = sp + 0x60;                                             // 0x006f03ac: addiu $sp, $sp, 0x60
}