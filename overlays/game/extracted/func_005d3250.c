void func_005d3250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a1 = 0x36 << 16;                                            // 0x005d3250: lui $a1, 0x36
    a3 = a0 & 0xffff;                                           // 0x005d3254: andi $a3, $a0, 0xffff
    v0 = 0x3e7;                                                 // 0x005d3258: daddiu $v0, $zero, 0x3e7
    t0 = 0;                                                     // 0x005d325c: move $t0, $zero
    a1 = 0x0035a080;  // a1 + -0x5f80                           // 0x005d3260: addiu $a1, $a1, -0x5f80
    goto label_0x5d3284;                                        // 0x005d3264: b 0x5d3284
    v1 = 0x3e7;                                                 // 0x005d3268: addiu $v1, $zero, 0x3e7
label_0x5d326c:
    if (a3 != a0) goto label_0x5d327c;                          // 0x005d326c: bne $a3, $a0, 0x5d327c
    /* nop */                                                   // 0x005d3270: nop 
    goto label_0x5d32a4;                                        // 0x005d3274: b 0x5d32a4
    v0 = t0 & 0xffff;                                           // 0x005d3278: andi $v0, $t0, 0xffff
label_0x5d327c:
    a0 = t0 + 1;                                                // 0x005d327c: addiu $a0, $t0, 1
    t0 = a0 & 0xffff;                                           // 0x005d3280: andi $t0, $a0, 0xffff
label_0x5d3284:
    a2 = t0 & 0xffff;                                           // 0x005d3284: andi $a2, $t0, 0xffff
    a0 = a2 << 1;                                               // 0x005d3288: sll $a0, $a2, 1
    a0 = a0 + a2;                                               // 0x005d328c: addu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x005d3290: sll $a0, $a0, 2
    a0 = a1 + a0;                                               // 0x005d3294: addu $a0, $a1, $a0
    a0 = *(uint16_t*)(a0);                                      // 0x005d3298: lhu $a0, 0($a0)
    if (a0 != v1) goto label_0x5d326c;                          // 0x005d329c: bne $a0, $v1, 0x5d326c
    /* nop */                                                   // 0x005d32a0: nop 
label_0x5d32a4:
    return;                                                     // 0x005d32a4: jr $ra
}