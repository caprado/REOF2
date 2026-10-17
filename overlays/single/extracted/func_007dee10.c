void func_007dee10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dee10: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007dee14: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dee18: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dee1c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007dee20: lbu $v1, 0x101a($a0)
    if (v1 == v0) goto label_0x7dee7c;                          // 0x007dee24: beq $v1, $v0, 0x7dee7c
    s0 = a0;                                                    // 0x007dee28: move $s0, $a0
    if (v1 == 0) goto label_0x7dee3c;                           // 0x007dee2c: beqz $v1, 0x7dee3c
    /* nop */                                                   // 0x007dee30: nop 
    goto label_0x7deed8;                                        // 0x007dee34: b 0x7deed8
    /* nop */                                                   // 0x007dee38: nop 
label_0x7dee3c:
    v0 = v1 + 1;                                                // 0x007dee3c: addiu $v0, $v1, 1
    at = 0x31 << 16;                                            // 0x007dee40: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dee44: sb $v0, 0x101a($s0)
    a1 = 0x5a;                                                  // 0x007dee48: addiu $a1, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dee4c: sb $zero, 0x101b($s0)
    a0 = 0xb4;                                                  // 0x007dee50: addiu $a0, $zero, 0xb4
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x007dee54: lbu $a2, 0x37ac($at)
    v1 = 0x384;                                                 // 0x007dee58: addiu $v1, $zero, 0x384
    v0 = 0x708;                                                 // 0x007dee5c: addiu $v0, $zero, 0x708
    if (a2 == 0) a1 = a0;                                       // 0x007dee60: movz $a1, $a0, $a2
    at = 0x31 << 16;                                            // 0x007dee64: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a1;                           // 0x007dee68: sh $a1, 0x108c($s0)
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007dee6c: lbu $a0, 0x37ac($at)
    if (a0 == 0) v1 = v0;                                       // 0x007dee70: movz $v1, $v0, $a0
    *(uint16_t*)((s0) + 0x105c) = v1;                           // 0x007dee74: sh $v1, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007dee78: sh $zero, 0x1060($s0)
label_0x7dee7c:
    a0 = s0;                                                    // 0x007dee7c: move $a0, $s0
    func_007e2120();  // 7e2120                                 // 0x007dee80: jal 0x7e2120
    a1 = 0xa;                                                   // 0x007dee84: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x7dee98;                           // 0x007dee88: beqz $v0, 0x7dee98
    a0 = s0;                                                    // 0x007dee8c: move $a0, $s0
    goto label_0x7deee4;                                        // 0x007dee90: b 0x7deee4
    v0 = 1;                                                     // 0x007dee94: addiu $v0, $zero, 1
label_0x7dee98:
    func_007e3080();  // 7e3080                                 // 0x007dee98: jal 0x7e3080
    a1 = 0;                                                     // 0x007dee9c: move $a1, $zero
    if (v0 == 0) goto label_0x7deee0;                           // 0x007deea0: beqz $v0, 0x7deee0
    a0 = s0;                                                    // 0x007deea4: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007deea8: jal 0x7e2110
    a1 = 2;                                                     // 0x007deeac: addiu $a1, $zero, 2
    if (v0 != 0) goto label_0x7deee0;                           // 0x007deeb0: bnez $v0, 0x7deee0
    /* nop */                                                   // 0x007deeb4: nop 
    v0 = 0xef3 << 16;                                           // 0x007deeb8: lui $v0, 0xef3
    a0 = s0;                                                    // 0x007deebc: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007deec0: jal 0x7e1bf0
    a1 = 0x0ef31004;  // v0 | 0x1004                            // 0x007deec4: ori $a1, $v0, 0x1004
    if (v0 == 0) goto label_0x7deee0;                           // 0x007deec8: beqz $v0, 0x7deee0
    /* nop */                                                   // 0x007deecc: nop 
    goto label_0x7deee4;                                        // 0x007deed0: b 0x7deee4
    v0 = 1;                                                     // 0x007deed4: addiu $v0, $zero, 1
label_0x7deed8:
    goto label_0x7deee8;                                        // 0x007deed8: b 0x7deee8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007deedc: ld $ra, 0x10($sp)
label_0x7deee0:
    v0 = 0;                                                     // 0x007deee0: move $v0, $zero
label_0x7deee4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007deee4: ld $ra, 0x10($sp)
label_0x7deee8:
    s0 = *(vec128_t*)(sp);                                      // 0x007deee8: lq $s0, 0($sp)
    return;                                                     // 0x007deeec: jr $ra
    sp = sp + 0x20;                                             // 0x007deef0: addiu $sp, $sp, 0x20
}