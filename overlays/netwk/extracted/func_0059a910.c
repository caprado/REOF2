void func_0059a910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a0 << 3;                                               // 0x0059a910: sll $v0, $a0, 3
    v1 = 0x68 << 16;                                            // 0x0059a914: lui $v1, 0x68
    a2 = v0 - a0;                                               // 0x0059a918: subu $a2, $v0, $a0
    v1 = 0x006827c0;  // v1 + 0x27c0                            // 0x0059a91c: addiu $v1, $v1, 0x27c0
    a3 = a2 << 2;                                               // 0x0059a920: sll $a3, $a2, 2
    t0 = 0;                                                     // 0x0059a924: move $t0, $zero
    t1 = v1 + a3;                                               // 0x0059a928: addu $t1, $v1, $a3
    v0 = 0;                                                     // 0x0059a92c: move $v0, $zero
    a2 = 0x28;                                                  // 0x0059a930: addiu $a2, $zero, 0x28
    goto label_0x59a988;                                        // 0x0059a934: b 0x59a988
    a3 = -1;                                                    // 0x0059a938: addiu $a3, $zero, -1
label_0x59a93c:
    t0 = *(int8_t*)((t1) + 0x15);                               // 0x0059a93c: lb $t0, 0x15($t1)
    if (t0 != 0) goto label_0x59a950;                           // 0x0059a940: bnez $t0, 0x59a950
    /* nop */                                                   // 0x0059a944: nop 
    goto label_0x59a9b4;                                        // 0x0059a948: b 0x59a9b4
    v0 = -1;                                                    // 0x0059a94c: addiu $v0, $zero, -1
label_0x59a950:
    v1 = *(int32_t*)((t1) + 8);                                 // 0x0059a950: lw $v1, 8($t1)
    if (v1 == 0) goto label_0x59a970;                           // 0x0059a954: beqz $v1, 0x59a970
    /* nop */                                                   // 0x0059a958: nop 
    if (v1 == a3) goto label_0x59a970;                          // 0x0059a95c: beq $v1, $a3, 0x59a970
    /* nop */                                                   // 0x0059a960: nop 
    v1 = *(uint8_t*)((v1) + 2);                                 // 0x0059a964: lbu $v1, 2($v1)
    if (v1 != a2) goto label_0x59a994;                          // 0x0059a968: bne $v1, $a2, 0x59a994
    /* nop */                                                   // 0x0059a96c: nop 
label_0x59a970:
    v1 = t0 << 3;                                               // 0x0059a970: sll $v1, $t0, 3
    v0 = v0 + t0;                                               // 0x0059a974: addu $v0, $v0, $t0
    v1 = v1 - t0;                                               // 0x0059a978: subu $v1, $v1, $t0
    a0 = a0 + t0;                                               // 0x0059a97c: addu $a0, $a0, $t0
    v1 = v1 << 2;                                               // 0x0059a980: sll $v1, $v1, 2
    t1 = t1 + v1;                                               // 0x0059a984: addu $t1, $t1, $v1
label_0x59a988:
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x0059a988: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x59a93c;                           // 0x0059a98c: bnez $v1, 0x59a93c
    /* nop */                                                   // 0x0059a990: nop 
label_0x59a994:
    if (v0 == 0) goto label_0x59a9b4;                           // 0x0059a994: beqz $v0, 0x59a9b4
    /* nop */                                                   // 0x0059a998: nop 
    v1 = (a0 < a1) ? 1 : 0;                                     // 0x0059a99c: slt $v1, $a0, $a1
    if (v1 != 0) goto label_0x59a9b0;                           // 0x0059a9a0: bnez $v1, 0x59a9b0
    /* nop */                                                   // 0x0059a9a4: nop 
    goto label_0x59a9b4;                                        // 0x0059a9a8: b 0x59a9b4
    /* nop */                                                   // 0x0059a9ac: nop 
label_0x59a9b0:
    v0 = v0 + t0;                                               // 0x0059a9b0: addu $v0, $v0, $t0
label_0x59a9b4:
    return;                                                     // 0x0059a9b4: jr $ra
}