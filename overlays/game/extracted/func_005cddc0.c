void func_005cddc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005cddc0: addiu $sp, $sp, -0x70
    v1 = 0x72 << 16;                                            // 0x005cddc4: lui $v1, 0x72
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005cddc8: sd $ra, 0x50($sp)
    v0 = (int64_t)a0 << 0x38;                                   // 0x005cddcc: dsll32 $v0, $a0, 0x18
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005cddd0: sq $s4, 0x40($sp)
    at = 0x31 << 16;                                            // 0x005cddd4: lui $at, 0x31
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005cddd8: sq $s3, 0x30($sp)
    v1 = 0x0071b000;  // v1 + -0x5000                           // 0x005cdddc: addiu $v1, $v1, -0x5000
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005cdde0: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x005cdde4: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005cdde8: sq $s1, 0x10($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cddec: dsra32 $v0, $v0, 0x18
    *(vec128_t*)(sp) = s0;                                      // 0x005cddf0: sq $s0, 0($sp)
    s2 = a2;                                                    // 0x005cddf4: move $s2, $a2
    s0 = (int64_t)a1 << 0x38;                                   // 0x005cddf8: dsll32 $s0, $a1, 0x18
    s4 = a0;                                                    // 0x005cddfc: move $s4, $a0
    a1 = g_003137ba;  // Global at 0x003137ba                   // 0x005cde00: lhu $a1, 0x37ba($at)
    s0 = (int64_t)s0 >> 0x38;                                   // 0x005cde04: dsra32 $s0, $s0, 0x18
    a1 = a1 << 2;                                               // 0x005cde08: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x005cde0c: addu $v1, $v1, $a1
    s1 = *(int32_t*)(v1);                                       // 0x005cde10: lw $s1, 0($v1)
    if (v0 != s0) goto label_0x5cde24;                          // 0x005cde14: bne $v0, $s0, 0x5cde24
    *(uint32_t*)((sp) + 0x6c) = 0;                              // 0x005cde18: sw $zero, 0x6c($sp)
    goto label_0x5cde90;                                        // 0x005cde1c: b 0x5cde90
    v0 = -1;                                                    // 0x005cde20: addiu $v0, $zero, -1
label_0x5cde24:
    func_005ce170();  // 5ce170                                 // 0x005cde24: jal 0x5ce170
    a1 = s1;                                                    // 0x005cde28: move $a1, $s1
    if (v0 == 0) goto label_0x5cde68;                           // 0x005cde2c: beqz $v0, 0x5cde68
    a0 = s4;                                                    // 0x005cde30: move $a0, $s4
    goto label_0x5cde58;                                        // 0x005cde34: b 0x5cde58
    v1 = -1;                                                    // 0x005cde38: addiu $v1, $zero, -1
label_0x5cde3c:
    if (s0 != a0) goto label_0x5cde54;                          // 0x005cde3c: bne $s0, $a0, 0x5cde54
    /* nop */                                                   // 0x005cde40: nop 
    v0 = *(int8_t*)((v0) + 2);                                  // 0x005cde44: lb $v0, 2($v0)
    *(uint8_t*)(s2) = v0;                                       // 0x005cde48: sb $v0, 0($s2)
    goto label_0x5cde90;                                        // 0x005cde4c: b 0x5cde90
    v0 = s3;                                                    // 0x005cde50: move $v0, $s3
label_0x5cde54:
    v0 = v0 + 3;                                                // 0x005cde54: addiu $v0, $v0, 3
label_0x5cde58:
    a0 = *(int8_t*)(v0);                                        // 0x005cde58: lb $a0, 0($v0)
    if (a0 != v1) goto label_0x5cde3c;                          // 0x005cde5c: bne $a0, $v1, 0x5cde3c
    /* nop */                                                   // 0x005cde60: nop 
    a0 = s4;                                                    // 0x005cde64: move $a0, $s4
label_0x5cde68:
    a1 = s3;                                                    // 0x005cde68: move $a1, $s3
    a2 = s1;                                                    // 0x005cde6c: move $a2, $s1
    a3 = 0;                                                     // 0x005cde70: move $a3, $zero
    func_005ce030();  // 5ce030                                 // 0x005cde74: jal 0x5ce030
    t0 = sp + 0x6c;                                             // 0x005cde78: addiu $t0, $sp, 0x6c
    v1 = *(int32_t*)((sp) + 0x6c);                              // 0x005cde7c: lw $v1, 0x6c($sp)
    v0 = (int64_t)v0 << 0x38;                                   // 0x005cde80: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005cde84: dsra32 $v0, $v0, 0x18
    v1 = v1 + -1;                                               // 0x005cde88: addiu $v1, $v1, -1
    *(uint8_t*)(s2) = v1;                                       // 0x005cde8c: sb $v1, 0($s2)
label_0x5cde90:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005cde90: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005cde94: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005cde98: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005cde9c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005cdea0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cdea4: lq $s0, 0($sp)
    return;                                                     // 0x005cdea8: jr $ra
    sp = sp + 0x70;                                             // 0x005cdeac: addiu $sp, $sp, 0x70
}