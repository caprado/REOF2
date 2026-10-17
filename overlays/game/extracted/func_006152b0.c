void func_006152b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006152b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006152b4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006152b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006152bc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006152c0: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006152c4: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x006152c8: move $s1, $a1
    goto label_0x615300;                                        // 0x006152cc: b 0x615300
    s0 = 0;                                                     // 0x006152d0: move $s0, $zero
label_0x6152d4:
    func_0055fb30();  // 55fb30                                 // 0x006152d4: jal 0x55fb30
    a0 = s2;                                                    // 0x006152d8: move $a0, $s2
    v0 = v0 & 0xffff;                                           // 0x006152dc: andi $v0, $v0, 0xffff
    if (v0 == 0) goto label_0x6152fc;                           // 0x006152e0: beqz $v0, 0x6152fc
    /* nop */                                                   // 0x006152e4: nop 
    v1 = *(uint16_t*)(s1);                                      // 0x006152e8: lhu $v1, 0($s1)
    v0 = s0 << 1;                                               // 0x006152ec: sll $v0, $s0, 1
    v0 = v0 + sp;                                               // 0x006152f0: addu $v0, $v0, $sp
    s0 = s0 + 1;                                                // 0x006152f4: addiu $s0, $s0, 1
    *(uint16_t*)((v0) + 0x40) = v1;                             // 0x006152f8: sh $v1, 0x40($v0)
label_0x6152fc:
    s1 = s1 + 2;                                                // 0x006152fc: addiu $s1, $s1, 2
label_0x615300:
    a1 = *(uint16_t*)(s1);                                      // 0x00615300: lhu $a1, 0($s1)
    v0 = 0 | 0xffff;                                            // 0x00615304: ori $v0, $zero, 0xffff
    if (a1 == v0) goto label_0x615318;                          // 0x00615308: beq $a1, $v0, 0x615318
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x0061530c: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x6152d4;                           // 0x00615310: bnez $v0, 0x6152d4
    /* nop */                                                   // 0x00615314: nop 
label_0x615318:
    if (s0 == 0) goto label_0x61534c;                           // 0x00615318: beqz $s0, 0x61534c
    v0 = s0;                                                    // 0x0061531c: move $v0, $s0
    func_001ae5c0();  // 1ae5c0                                 // 0x00615320: jal 0x1ae5c0
    a0 = 1;                                                     // 0x00615324: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x00615328: andi $v0, $v0, 0xffff
    lo = v0 / s0; hi = v0 % s0;                                 // 0x0061532c: div $zero, $v0, $s0
    /* nop */                                                   // 0x00615330: nop 
    /* nop */                                                   // 0x00615334: nop 
    v0 = hi;                                                    // 0x00615338: mfhi $v0
    v0 = v0 << 1;                                               // 0x0061533c: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x00615340: addu $v0, $v0, $sp
    s0 = *(uint16_t*)((v0) + 0x40);                             // 0x00615344: lhu $s0, 0x40($v0)
    v0 = s0;                                                    // 0x00615348: move $v0, $s0
label_0x61534c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0061534c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00615350: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00615354: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615358: lq $s0, 0($sp)
    return;                                                     // 0x0061535c: jr $ra
    sp = sp + 0x60;                                             // 0x00615360: addiu $sp, $sp, 0x60
}