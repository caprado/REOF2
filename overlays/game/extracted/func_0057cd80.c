void func_0057cd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0057cd80: addiu $sp, $sp, -0x40
    v1 = 0x73 << 16;                                            // 0x0057cd84: lui $v1, 0x73
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057cd88: sd $ra, 0x30($sp)
    v1 = 0x00734f20;  // v1 + 0x4f20                            // 0x0057cd8c: addiu $v1, $v1, 0x4f20
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057cd90: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057cd94: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057cd98: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057cd9c: move $s1, $a0
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0057cda0: lbu $a0, 3($a0)
    a0 = a0 << 2;                                               // 0x0057cda4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0057cda8: addu $v1, $v1, $a0
    a0 = *(int32_t*)(v1);                                       // 0x0057cdac: lw $a0, 0($v1)
    if (a0 == 0) goto label_0x57ce1c;                           // 0x0057cdb0: beqz $a0, 0x57ce1c
    v1 = (int64_t)a1 << 0x30;                                   // 0x0057cdb4: dsll32 $v1, $a1, 0x10
    s0 = (int64_t)a2 << 0x38;                                   // 0x0057cdb8: dsll32 $s0, $a2, 0x18
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0057cdbc: dsra32 $v1, $v1, 0x10
    s0 = (int64_t)s0 >> 0x38;                                   // 0x0057cdc0: dsra32 $s0, $s0, 0x18
    v0 = v1 << 1;                                               // 0x0057cdc4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0057cdc8: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0057cdcc: sll $v0, $v0, 2
    v1 = a0 + v0;                                               // 0x0057cdd0: addu $v1, $a0, $v0
    v0 = *(int8_t*)(v1);                                        // 0x0057cdd4: lb $v0, 0($v1)
    v0 = v0 << 2;                                               // 0x0057cdd8: sll $v0, $v0, 2
    v0 = v0 + s1;                                               // 0x0057cddc: addu $v0, $v0, $s1
    v0 = *(int32_t*)((v0) + 0x514);                             // 0x0057cde0: lw $v0, 0x514($v0)
    if (s0 != 0) goto label_0x57cdf4;                           // 0x0057cde4: bnez $s0, 0x57cdf4
    *(uint16_t*)((s1) + 0x520) = a1;                            // 0x0057cde8: sh $a1, 0x520($s1)
    goto label_0x57cdf8;                                        // 0x0057cdec: b 0x57cdf8
    s2 = *(int16_t*)((v1) + 0xa);                               // 0x0057cdf0: lh $s2, 0xa($v1)
label_0x57cdf4:
    s2 = *(int16_t*)((v1) + 8);                                 // 0x0057cdf4: lh $s2, 8($v1)
label_0x57cdf8:
    a3 = (int64_t)a2 << 0x38;                                   // 0x0057cdf8: dsll32 $a3, $a2, 0x18
    a1 = v0;                                                    // 0x0057cdfc: move $a1, $v0
    a3 = (int64_t)a3 >> 0x38;                                   // 0x0057ce00: dsra32 $a3, $a3, 0x18
    a0 = s1;                                                    // 0x0057ce04: move $a0, $s1
    func_0055e190();  // 55e190                                 // 0x0057ce08: jal 0x55e190
    a2 = s2;                                                    // 0x0057ce0c: move $a2, $s2
    v1 = s0 << 5;                                               // 0x0057ce10: sll $v1, $s0, 5
    v1 = v1 + s1;                                               // 0x0057ce14: addu $v1, $v1, $s1
    *(uint16_t*)((v1) + 0x1f2) = s2;                            // 0x0057ce18: sh $s2, 0x1f2($v1)
label_0x57ce1c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057ce1c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057ce20: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057ce24: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057ce28: lq $s0, 0($sp)
    return;                                                     // 0x0057ce2c: jr $ra
    sp = sp + 0x40;                                             // 0x0057ce30: addiu $sp, $sp, 0x40
}