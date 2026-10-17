void func_005438f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005438f0: addiu $sp, $sp, -0x10
    v1 = 0x2b;                                                  // 0x005438f4: addiu $v1, $zero, 0x2b
    *(uint64_t*)(sp) = ra;                                      // 0x005438f8: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xab9);                             // 0x005438fc: lbu $a1, 0xab9($a0)
    if (a1 == v1) goto label_0x543990;                          // 0x00543900: beq $a1, $v1, 0x543990
    v1 = 0x2c;                                                  // 0x00543904: addiu $v1, $zero, 0x2c
    if (a1 == v1) goto label_0x543990;                          // 0x00543908: beq $a1, $v1, 0x543990
    /* nop */                                                   // 0x0054390c: nop 
    v1 = 0x2a;                                                  // 0x00543910: addiu $v1, $zero, 0x2a
    if (a1 == v1) goto label_0x543990;                          // 0x00543914: beq $a1, $v1, 0x543990
    /* nop */                                                   // 0x00543918: nop 
    a2 = *(uint8_t*)((a0) + 0xad0);                             // 0x0054391c: lbu $a2, 0xad0($a0)
    v1 = 0x48 << 16;                                            // 0x00543920: lui $v1, 0x48
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x00543924: addiu $v1, $v1, -0x68df
    a1 = a2 << 1;                                               // 0x00543928: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0054392c: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x00543930: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x00543934: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x00543938: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x543954;                           // 0x0054393c: beqz $v1, 0x543954
    at = 0x31 << 16;                                            // 0x00543940: lui $at, 0x31
    func_00543dc0();  // 543dc0                                 // 0x00543944: jal 0x543dc0
    a1 = 0x12;                                                  // 0x00543948: addiu $a1, $zero, 0x12
    goto label_0x543994;                                        // 0x0054394c: b 0x543994
    ra = *(int64_t*)(sp);                                       // 0x00543950: ld $ra, 0($sp)
label_0x543954:
    v1 = 1;                                                     // 0x00543954: addiu $v1, $zero, 1
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x00543958: lhu $a3, 0x37bc($at)
    v1 = v1 << a2;                                              // 0x0054395c: sllv $v1, $v1, $a2
    a1 = 0x49 << 16;                                            // 0x00543960: lui $a1, 0x49
    a1 = 0x00490210;  // a1 + 0x210                             // 0x00543964: addiu $a1, $a1, 0x210
    a2 = a3 << 1;                                               // 0x00543968: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0054396c: addu $a2, $a2, $a3
    a2 = a2 << 2;                                               // 0x00543970: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00543974: addu $a1, $a1, $a2
    a1 = *(uint16_t*)(a1);                                      // 0x00543978: lhu $a1, 0($a1)
    v1 = a1 & v1;                                               // 0x0054397c: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x543990;                           // 0x00543980: bnez $v1, 0x543990
    a1 = 0x27;                                                  // 0x00543984: addiu $a1, $zero, 0x27
    func_00543dc0();  // 543dc0                                 // 0x00543988: jal 0x543dc0
    /* nop */                                                   // 0x0054398c: nop 
label_0x543990:
    ra = *(int64_t*)(sp);                                       // 0x00543990: ld $ra, 0($sp)
label_0x543994:
    return;                                                     // 0x00543994: jr $ra
    sp = sp + 0x10;                                             // 0x00543998: addiu $sp, $sp, 0x10
}