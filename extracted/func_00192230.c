/** @category graphics/render @status complete @author caprado */
void func_00192230() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00192230: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00192234: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00192238: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0019223c: sq $s0, 0($sp)
    s1 = *(int32_t*)((a0) + 8);                                 // 0x00192240: lw $s1, 8($a0)
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x00192244: lw $a0, 0xc($s1)
    func_0018dab0();  // 18dab0                                 // 0x00192248: jal 0x18dab0
    a1 = 4;                                                     // 0x0019224c: addiu $a1, $zero, 4
    s0 = v0;                                                    // 0x00192250: move $s0, $v0
    func_0018db00();  // 18db00                                 // 0x00192254: jal 0x18db00
    a0 = s0;                                                    // 0x00192258: move $a0, $s0
    a0 = s1;                                                    // 0x0019225c: move $a0, $s1
    goto label_0x19227c;                                        // 0x00192260: b 0x19227c
    a1 = 0;                                                     // 0x00192264: move $a1, $zero
label_0x192268:
    v1 = *(uint8_t*)(a0);                                       // 0x00192268: lbu $v1, 0($a0)
    a1 = a1 + 1;                                                // 0x0019226c: addiu $a1, $a1, 1
    *(uint8_t*)(v0) = v1;                                       // 0x00192270: sb $v1, 0($v0)
    a0 = a0 + 1;                                                // 0x00192274: addiu $a0, $a0, 1
    v0 = v0 + 1;                                                // 0x00192278: addiu $v0, $v0, 1
label_0x19227c:
    v1 = *(int32_t*)((s1) + 0xc);                               // 0x0019227c: lw $v1, 0xc($s1)
    v1 = ((unsigned)a1 < (unsigned)v1) ? 1 : 0;                 // 0x00192280: sltu $v1, $a1, $v1
    if (v1 != 0) goto label_0x192268;                           // 0x00192284: bnez $v1, 0x192268
    /* nop */                                                   // 0x00192288: nop 
    v0 = s0;                                                    // 0x0019228c: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00192290: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00192294: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00192298: lq $s0, 0($sp)
    return;                                                     // 0x0019229c: jr $ra
    sp = sp + 0x30;                                             // 0x001922a0: addiu $sp, $sp, 0x30
}