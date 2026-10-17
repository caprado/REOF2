void func_00658000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00658000: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x00658004: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00658008: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x0065800c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00658010: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00658014: sb $a1, 0x32($a0)
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x00658018: sb $v1, 0xbbd($a0)
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x0065801c: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x301;                                            // 0x00658020: ori $v0, $v0, 0x301
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00658024: sw $v0, 0xcb0($a0)
    v0 = *(uint8_t*)((a0) + 0xa);                               // 0x00658028: lbu $v0, 0xa($a0)
    if (v0 != 0) goto label_0x6580a0;                           // 0x0065802c: bnez $v0, 0x6580a0
    s0 = a0;                                                    // 0x00658030: move $s0, $a0
    *(uint8_t*)((s0) + 0x54f) = v1;                             // 0x00658034: sb $v1, 0x54f($s0)
    v0 = -1;                                                    // 0x00658038: addiu $v0, $zero, -1
    *(uint16_t*)((s0) + 0x520) = v0;                            // 0x0065803c: sh $v0, 0x520($s0)
    func_0057d400();  // 57d400                                 // 0x00658040: jal 0x57d400
    *(uint8_t*)((s0) + 0xce7) = a1;                             // 0x00658044: sb $a1, 0xce7($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00658048: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x0065804c: swc1 $f0, 0xb8($s0)
    func_001afb10();  // 1afb10                                 // 0x00658050: jal 0x1afb10
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00658054: swc1 $f0, 0xb4($s0)
    v1 = 1;                                                     // 0x00658058: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x658080;                          // 0x0065805c: bne $v0, $v1, 0x658080
    /* nop */                                                   // 0x00658060: nop 
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00658064: lbu $v1, 5($s0)
    v0 = 2;                                                     // 0x00658068: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x658080;                          // 0x0065806c: beq $v1, $v0, 0x658080
    a0 = s0;                                                    // 0x00658070: move $a0, $s0
    func_006cc840();  // 6cc840                                 // 0x00658074: jal 0x6cc840
    /* nop */                                                   // 0x00658078: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x0065807c: sb $v0, 0x199($s0)
label_0x658080:
    v0 = *(uint8_t*)((s0) + 5);                                 // 0x00658080: lbu $v0, 5($s0)
    if (v0 != 0) goto label_0x6580a0;                           // 0x00658084: bnez $v0, 0x6580a0
    v1 = v0 << 2;                                               // 0x00658088: sll $v1, $v0, 2
    v0 = 0x72 << 16;                                            // 0x0065808c: lui $v0, 0x72
    v0 = 0x00720940;  // v0 + 0x940                             // 0x00658090: addiu $v0, $v0, 0x940
    v0 = v0 + v1;                                               // 0x00658094: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00658098: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0x1a8) = v0;                            // 0x0065809c: sw $v0, 0x1a8($s0)
label_0x6580a0:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x006580a0: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x006580a4: lui $v0, 0x72
    v0 = 0x007201d0;  // v0 + 0x1d0                             // 0x006580a8: addiu $v0, $v0, 0x1d0
    v1 = v1 << 2;                                               // 0x006580ac: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006580b0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006580b4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006580b8: jalr $v0
    a0 = s0;                                                    // 0x006580bc: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006580c0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006580c4: lq $s0, 0($sp)
    return;                                                     // 0x006580c8: jr $ra
    sp = sp + 0x20;                                             // 0x006580cc: addiu $sp, $sp, 0x20
}