void func_0057c2b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0057c2b0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0057c2b4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057c2b8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057c2bc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0057c2c0: move $s1, $a0
    s0 = a1;                                                    // 0x0057c2c4: move $s0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x0057c2c8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0057c2cc: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0057c2d0: andi $v1, $v0, 0xffff
    t2 = 0;                                                     // 0x0057c2d4: move $t2, $zero
    v1 = v1 & 3;                                                // 0x0057c2d8: andi $v1, $v1, 3
    v1 = v1 << 1;                                               // 0x0057c2dc: sll $v1, $v1, 1
    t1 = s1 + v1;                                               // 0x0057c2e0: addu $t1, $s1, $v1
    a2 = 1;                                                     // 0x0057c2e4: addiu $a2, $zero, 1
    a1 = 2;                                                     // 0x0057c2e8: addiu $a1, $zero, 2
    a0 = 0xff;                                                  // 0x0057c2ec: addiu $a0, $zero, 0xff
    t0 = (int64_t)t2 << 0x38;                                   // 0x0057c2f0: dsll32 $t0, $t2, 0x18
label_0x57c2f4:
    t0 = (int64_t)t0 >> 0x38;                                   // 0x0057c2f4: dsra32 $t0, $t0, 0x18
    v1 = t1 + t0;                                               // 0x0057c2f8: addu $v1, $t1, $t0
    a3 = t0 << 2;                                               // 0x0057c2fc: sll $a3, $t0, 2
    v1 = *(uint8_t*)(v1);                                       // 0x0057c300: lbu $v1, 0($v1)
    a3 = a3 + t0;                                               // 0x0057c304: addu $a3, $a3, $t0
    a3 = a3 << 2;                                               // 0x0057c308: sll $a3, $a3, 2
    t0 = s0 + a3;                                               // 0x0057c30c: addu $t0, $s0, $a3
    *(uint8_t*)((t0) + 0x11) = v1;                              // 0x0057c310: sb $v1, 0x11($t0)
    *(uint8_t*)((t0) + 0x10) = a2;                              // 0x0057c314: sb $a2, 0x10($t0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0057c318: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0057c31c: div $zero, $a1, $v1
    /* nop */                                                   // 0x0057c320: nop 
    /* nop */                                                   // 0x0057c324: nop 
    v1 = lo;                                                    // 0x0057c328: mflo $v1
    *(uint8_t*)((t0) + 0x12) = v1;                              // 0x0057c32c: sb $v1, 0x12($t0)
    v1 = *(uint8_t*)((t0) + 0x11);                              // 0x0057c330: lbu $v1, 0x11($t0)
    if (v1 != a0) goto label_0x57c340;                          // 0x0057c334: bne $v1, $a0, 0x57c340
    a3 = t0 + 0x10;                                             // 0x0057c338: addiu $a3, $t0, 0x10
    *(uint8_t*)(a3) = 0;                                        // 0x0057c33c: sb $zero, 0($a3)
label_0x57c340:
    v1 = t2 + 1;                                                // 0x0057c340: addiu $v1, $t2, 1
    t2 = (int64_t)v1 << 0x38;                                   // 0x0057c344: dsll32 $t2, $v1, 0x18
    t2 = (int64_t)t2 >> 0x38;                                   // 0x0057c348: dsra32 $t2, $t2, 0x18
    v1 = (t2 < 2) ? 1 : 0;                                      // 0x0057c34c: slti $v1, $t2, 2
    if (v1 != 0) goto label_0x57c2f4;                           // 0x0057c350: bnez $v1, 0x57c2f4
    t0 = (int64_t)t2 << 0x38;                                   // 0x0057c354: dsll32 $t0, $t2, 0x18
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0057c358: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057c35c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057c360: lq $s0, 0($sp)
    return;                                                     // 0x0057c364: jr $ra
    sp = sp + 0x30;                                             // 0x0057c368: addiu $sp, $sp, 0x30
}