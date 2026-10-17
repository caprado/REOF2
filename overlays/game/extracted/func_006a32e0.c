void func_006a32e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a32e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a32e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a32e8: sq $s0, 0($sp)
    func_006159e0();  // 6159e0                                 // 0x006a32ec: jal 0x6159e0
    s0 = a0;                                                    // 0x006a32f0: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x006a32f4: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6a3354;                           // 0x006a32f8: bnez $v0, 0x6a3354
    a0 = 1;                                                     // 0x006a32fc: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x006a3300: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006a3304: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006a3308: sb $zero, 0xa($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006a330c: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006a3310: sb $zero, 0xb($s0)
    v0 = v0 & 0xffff;                                           // 0x006a3314: andi $v0, $v0, 0xffff
    v1 = 0x00249ff0;  // gp-0x7100                              // 0x006a3318: addiu $v1, $gp, -0x7100
    a0 = v0 & 3;                                                // 0x006a331c: andi $a0, $v0, 3
    a0 = a0 << 1;                                               // 0x006a3320: sll $a0, $a0, 1
    v0 = 1;                                                     // 0x006a3324: addiu $v0, $zero, 1
    v1 = v1 + a0;                                               // 0x006a3328: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006a332c: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a3330: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006a3334: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006a3338: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006a333c: div $zero, $a0, $v1
    /* nop */                                                   // 0x006a3340: nop 
    /* nop */                                                   // 0x006a3344: nop 
    v1 = lo;                                                    // 0x006a3348: mflo $v1
    goto label_0x6a3358;                                        // 0x006a334c: b 0x6a3358
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006a3350: sh $v1, 0xe($s0)
label_0x6a3354:
    v0 = 0;                                                     // 0x006a3354: move $v0, $zero
label_0x6a3358:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a3358: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a335c: lq $s0, 0($sp)
    return;                                                     // 0x006a3360: jr $ra
    sp = sp + 0x20;                                             // 0x006a3364: addiu $sp, $sp, 0x20
}