void func_007e8790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e8790: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007e8794: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007e8798: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007e879c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007e87a0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007e87a4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007e87a8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007e87ac: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007e87b0: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e87b4: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007e87b8: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007e87bc: sq $s0, 0($sp)
    s1 = -1;                                                    // 0x007e87c0: addiu $s1, $zero, -1
    goto label_0x7e8830;                                        // 0x007e87c4: b 0x7e8830
    s0 = 0xff;                                                  // 0x007e87c8: daddiu $s0, $zero, 0xff
label_0x7e87cc:
    a1 = *(uint8_t*)(v0);                                       // 0x007e87cc: lbu $a1, 0($v0)
    if (a1 == 0) goto label_0x7e882c;                           // 0x007e87d0: beqz $a1, 0x7e882c
    v1 = a1 << 4;                                               // 0x007e87d4: sll $v1, $a1, 4
    v0 = 0x39 << 16;                                            // 0x007e87d8: lui $v0, 0x39
    v1 = v1 - a1;                                               // 0x007e87dc: subu $v1, $v1, $a1
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x007e87e0: addiu $v0, $v0, 0x7b40
    v1 = v1 << 2;                                               // 0x007e87e4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007e87e8: addu $v0, $v0, $v1
    v1 = *(uint16_t*)((v0) + 6);                                // 0x007e87ec: lhu $v1, 6($v0)
    v0 = (v1 < 0xf) ? 1 : 0;                                    // 0x007e87f0: slti $v0, $v1, 0xf
    if (v0 != 0) goto label_0x7e882c;                           // 0x007e87f4: bnez $v0, 0x7e882c
    at = (v1 < 0x13) ? 1 : 0;                                   // 0x007e87f8: slti $at, $v1, 0x13
    if (at == 0) goto label_0x7e882c;                           // 0x007e87fc: beqz $at, 0x7e882c
    a0 = s5;                                                    // 0x007e8800: move $a0, $s5
    func_007e7be0();  // 7e7be0                                 // 0x007e8804: jal 0x7e7be0
    /* nop */                                                   // 0x007e8808: nop 
    v1 = v0 & 0xff;                                             // 0x007e880c: andi $v1, $v0, 0xff
    v0 = s0 & 0xff;                                             // 0x007e8810: andi $v0, $s0, 0xff
    at = (v1 < v0) ? 1 : 0;                                     // 0x007e8814: slt $at, $v1, $v0
    if (at == 0) goto label_0x7e882c;                           // 0x007e8818: beqz $at, 0x7e882c
    /* nop */                                                   // 0x007e881c: nop 
    s1 = (int64_t)s2 << 0x38;                                   // 0x007e8820: dsll32 $s1, $s2, 0x18
    s0 = v1;                                                    // 0x007e8824: move $s0, $v1
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007e8828: dsra32 $s1, $s1, 0x18
label_0x7e882c:
    s2 = s2 + 1;                                                // 0x007e882c: addiu $s2, $s2, 1
label_0x7e8830:
    v0 = (s2 < s3) ? 1 : 0;                                     // 0x007e8830: slt $v0, $s2, $s3
    if (v0 != 0) goto label_0x7e87cc;                           // 0x007e8834: bnez $v0, 0x7e87cc
    v0 = s4 + s2;                                               // 0x007e8838: addu $v0, $s4, $s2
    v0 = s1;                                                    // 0x007e883c: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007e8840: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007e8844: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007e8848: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007e884c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007e8850: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e8854: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e8858: lq $s0, 0($sp)
    return;                                                     // 0x007e885c: jr $ra
    sp = sp + 0x70;                                             // 0x007e8860: addiu $sp, $sp, 0x70
}