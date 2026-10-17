void func_00589220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00589220: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00589224: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00589228: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058922c: sq $s0, 0($sp)
    if (a0 != 0) goto label_0x589240;                           // 0x00589230: bnez $a0, 0x589240
    s0 = 0;                                                     // 0x00589234: move $s0, $zero
    goto label_0x5892c8;                                        // 0x00589238: b 0x5892c8
    v0 = 0;                                                     // 0x0058923c: move $v0, $zero
label_0x589240:
    a1 = a1 & 0xffff;                                           // 0x00589240: andi $a1, $a1, 0xffff
    v0 = 0x39 << 16;                                            // 0x00589244: lui $v0, 0x39
    v1 = a1 << 4;                                               // 0x00589248: sll $v1, $a1, 4
    v0 = 0x00397b40;  // v0 + 0x7b40                            // 0x0058924c: addiu $v0, $v0, 0x7b40
    v1 = v1 - a1;                                               // 0x00589250: subu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x00589254: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x00589258: addu $s1, $v0, $v1
    v0 = *(int8_t*)(s1);                                        // 0x0058925c: lb $v0, 0($s1)
    if (v0 != 0) goto label_0x589270;                           // 0x00589260: bnez $v0, 0x589270
    v0 = 0;                                                     // 0x00589264: move $v0, $zero
    goto label_0x5892cc;                                        // 0x00589268: b 0x5892cc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058926c: ld $ra, 0x20($sp)
label_0x589270:
    func_001afb80();  // 1afb80                                 // 0x00589270: jal 0x1afb80
    /* nop */                                                   // 0x00589274: nop 
    v1 = 1;                                                     // 0x00589278: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x589290;                          // 0x0058927c: bne $v0, $v1, 0x589290
    a0 = s1;                                                    // 0x00589280: move $a0, $s1
    func_0034e7d0();  // 34e7d0                                 // 0x00589284: jal 0x34e7d0
    a0 = *(uint16_t*)((s1) + 6);                                // 0x00589288: lhu $a0, 6($s1)
    a0 = s1;                                                    // 0x0058928c: move $a0, $s1
label_0x589290:
    func_00588c60();  // 588c60                                 // 0x00589290: jal 0x588c60
    /* nop */                                                   // 0x00589294: nop 
    v1 = *(int32_t*)(v0);                                       // 0x00589298: lw $v1, 0($v0)
    v0 = 8 << 16;                                               // 0x0058929c: lui $v0, 8
    v0 = v1 & v0;                                               // 0x005892a0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x5892c4;                           // 0x005892a4: beqz $v0, 0x5892c4
    a0 = s1;                                                    // 0x005892a8: move $a0, $s1
    func_00588c60();  // 588c60                                 // 0x005892ac: jal 0x588c60
    /* nop */                                                   // 0x005892b0: nop 
    a1 = *(int16_t*)((v0) + 0xa);                               // 0x005892b4: lh $a1, 0xa($v0)
    func_00589570();  // 589570                                 // 0x005892b8: jal 0x589570
    a0 = s1;                                                    // 0x005892bc: move $a0, $s1
    s0 = 1;                                                     // 0x005892c0: addiu $s0, $zero, 1
label_0x5892c4:
    v0 = s0;                                                    // 0x005892c4: move $v0, $s0
label_0x5892c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005892c8: ld $ra, 0x20($sp)
label_0x5892cc:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005892cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005892d0: lq $s0, 0($sp)
    return;                                                     // 0x005892d4: jr $ra
    sp = sp + 0x30;                                             // 0x005892d8: addiu $sp, $sp, 0x30
}