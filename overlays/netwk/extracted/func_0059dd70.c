void func_0059dd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059dd70: addiu $sp, $sp, -0x30
    v1 = 0xff;                                                  // 0x0059dd74: addiu $v1, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059dd78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059dd7c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059dd80: sq $s0, 0($sp)
    a3 = *(int16_t*)(a0);                                       // 0x0059dd84: lh $a3, 0($a0)
    s0 = a0;                                                    // 0x0059dd88: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 2);                                 // 0x0059dd8c: lbu $a0, 2($a0)
    if (a0 == v1) goto label_0x59de14;                          // 0x0059dd90: beq $a0, $v1, 0x59de14
    /* nop */                                                   // 0x0059dd94: nop 
    a1 = a1 + a3;                                               // 0x0059dd98: addu $a1, $a1, $a3
    v1 = (a1 < a2) ? 1 : 0;                                     // 0x0059dd9c: slt $v1, $a1, $a2
    if (v1 != 0) goto label_0x59ddb4;                           // 0x0059dda0: bnez $v1, 0x59ddb4
    a0 = a1 << 3;                                               // 0x0059dda4: sll $a0, $a1, 3
    goto label_0x59de18;                                        // 0x0059dda8: b 0x59de18
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059ddac: ld $ra, 0x20($sp)
    a0 = a1 << 3;                                               // 0x0059ddb0: sll $a0, $a1, 3
label_0x59ddb4:
    v1 = 0x68 << 16;                                            // 0x0059ddb4: lui $v1, 0x68
    a0 = a0 - a1;                                               // 0x0059ddb8: subu $a0, $a0, $a1
    v1 = 0x006827c8;  // v1 + 0x27c8                            // 0x0059ddbc: addiu $v1, $v1, 0x27c8
    a0 = a0 << 2;                                               // 0x0059ddc0: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0059ddc4: addu $v1, $v1, $a0
    s1 = *(int32_t*)(v1);                                       // 0x0059ddc8: lw $s1, 0($v1)
    if (s1 != 0) goto label_0x59de0c;                           // 0x0059ddcc: bnez $s1, 0x59de0c
    /* nop */                                                   // 0x0059ddd0: nop 
    goto label_0x59de14;                                        // 0x0059ddd4: b 0x59de14
    /* nop */                                                   // 0x0059ddd8: nop 
    a0 = s1;                                                    // 0x0059dddc: move $a0, $s1
label_0x59dde0:
    func_0059de30();  // 59de30                                 // 0x0059dde0: jal 0x59de30
    *(uint16_t*)((s1) + 0xa) = 0;                               // 0x0059dde4: sh $zero, 0xa($s1)
    if (v0 != 0) goto label_0x59de08;                           // 0x0059dde8: bnez $v0, 0x59de08
    /* nop */                                                   // 0x0059ddec: nop 
    a0 = s0;                                                    // 0x0059ddf0: move $a0, $s0
    func_0059de70();  // 59de70                                 // 0x0059ddf4: jal 0x59de70
    a1 = s1;                                                    // 0x0059ddf8: move $a1, $s1
    if (v0 <= 0) goto label_0x59de08;                           // 0x0059ddfc: blez $v0, 0x59de08
    /* nop */                                                   // 0x0059de00: nop 
    *(uint16_t*)((s1) + 0xa) = v0;                              // 0x0059de04: sh $v0, 0xa($s1)
label_0x59de08:
    s1 = *(int32_t*)((s1) + 0xc);                               // 0x0059de08: lw $s1, 0xc($s1)
label_0x59de0c:
    if (s1 != 0) goto label_0x59dde0;                           // 0x0059de0c: bnez $s1, 0x59dde0
    a0 = s1;                                                    // 0x0059de10: move $a0, $s1
label_0x59de14:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059de14: ld $ra, 0x20($sp)
label_0x59de18:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059de18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059de1c: lq $s0, 0($sp)
    return;                                                     // 0x0059de20: jr $ra
    sp = sp + 0x30;                                             // 0x0059de24: addiu $sp, $sp, 0x30
}