void func_00713fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00713fd0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00713fd4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00713fd8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00713fdc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00713fe0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00713fe4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00713fe8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00713fec: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x00713ff0: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00713ff4: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x00713ff8: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x00713ffc: sq $s0, 0($sp)
    s1 = 0;                                                     // 0x00714000: move $s1, $zero
    goto label_0x714068;                                        // 0x00714004: b 0x714068
    s0 = 0;                                                     // 0x00714008: move $s0, $zero
label_0x71400c:
    func_007140b0();  // 7140b0                                 // 0x0071400c: jal 0x7140b0
    a0 = s3;                                                    // 0x00714010: move $a0, $s3
    if (v0 != 0) goto label_0x714060;                           // 0x00714014: bnez $v0, 0x714060
    a0 = s3 & 0xffff;                                           // 0x00714018: andi $a0, $s3, 0xffff
    v0 = 0x76 << 16;                                            // 0x0071401c: lui $v0, 0x76
    v1 = a0 << 1;                                               // 0x00714020: sll $v1, $a0, 1
    v0 = 0x00760630;  // v0 + 0x630                             // 0x00714024: addiu $v0, $v0, 0x630
    v1 = v1 + a0;                                               // 0x00714028: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x0071402c: sll $v1, $v1, 5
    v1 = v0 + v1;                                               // 0x00714030: addu $v1, $v0, $v1
    v0 = *(int16_t*)((v1) + 0x1c);                              // 0x00714034: lh $v0, 0x1c($v1)
    if (v0 <= 0) goto label_0x714058;                           // 0x00714038: blez $v0, 0x714058
    /* nop */                                                   // 0x0071403c: nop 
    v0 = *(uint8_t*)((v1) + 0x45);                              // 0x00714040: lbu $v0, 0x45($v1)
    v0 = v0 & 1;                                                // 0x00714044: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x714058;                           // 0x00714048: bnez $v0, 0x714058
    /* nop */                                                   // 0x0071404c: nop 
    goto label_0x71405c;                                        // 0x00714050: b 0x71405c
    s2 = 1;                                                     // 0x00714054: daddiu $s2, $zero, 1
label_0x714058:
    s0 = s0 + 1;                                                // 0x00714058: addiu $s0, $s0, 1
label_0x71405c:
    s1 = s1 + 1;                                                // 0x0071405c: addiu $s1, $s1, 1
label_0x714060:
    v0 = s3 + 1;                                                // 0x00714060: addiu $v0, $s3, 1
    s3 = v0 & 0xffff;                                           // 0x00714064: andi $s3, $v0, 0xffff
label_0x714068:
    at = 0x49 << 16;                                            // 0x00714068: lui $at, 0x49
    v1 = s3 & 0xffff;                                           // 0x0071406c: andi $v1, $s3, 0xffff
    v0 = g_0049135e;  // Global at 0x0049135e                   // 0x00714070: lbu $v0, 0x135e($at)
    v0 = (v1 < v0) ? 1 : 0;                                     // 0x00714074: slt $v0, $v1, $v0
    if (v0 != 0) goto label_0x71400c;                           // 0x00714078: bnez $v0, 0x71400c
    /* nop */                                                   // 0x0071407c: nop 
    *(uint32_t*)(s5) = s1;                                      // 0x00714080: sw $s1, 0($s5)
    v0 = ((unsigned)0 < (unsigned)s2) ? 1 : 0;                  // 0x00714084: sltu $v0, $zero, $s2
    *(uint32_t*)(s4) = s0;                                      // 0x00714088: sw $s0, 0($s4)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0071408c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00714090: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00714094: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00714098: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0071409c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007140a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007140a4: lq $s0, 0($sp)
    return;                                                     // 0x007140a8: jr $ra
    sp = sp + 0x70;                                             // 0x007140ac: addiu $sp, $sp, 0x70
}