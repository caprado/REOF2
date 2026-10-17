void func_00660a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = a1;                                                    // 0x00660a90: move $v0, $a1
    sp = sp + -0x10;                                            // 0x00660a94: addiu $sp, $sp, -0x10
    a1 = a0;                                                    // 0x00660a98: move $a1, $a0
    t1 = a2;                                                    // 0x00660a9c: move $t1, $a2
    a0 = 0x75 << 16;                                            // 0x00660aa0: lui $a0, 0x75
    t0 = 0x75 << 16;                                            // 0x00660aa4: lui $t0, 0x75
    *(uint64_t*)(sp) = ra;                                      // 0x00660aa8: sd $ra, 0($sp)
    a2 = v0;                                                    // 0x00660aac: move $a2, $v0
    a0 = 0x007574b8;  // a0 + 0x74b8                            // 0x00660ab0: addiu $a0, $a0, 0x74b8
    func_00660a10();  // 660a10                                 // 0x00660ab4: jal 0x660a10
    t0 = 0x00757370;  // t0 + 0x7370                            // 0x00660ab8: addiu $t0, $t0, 0x7370
    v1 = -1;                                                    // 0x00660abc: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x660b14;                          // 0x00660ac0: beq $v0, $v1, 0x660b14
    /* nop */                                                   // 0x00660ac4: nop 
    a1 = *(int32_t*)(t0);                                       // 0x00660ac8: lw $a1, 0($t0)
    v1 = 0x40;                                                  // 0x00660acc: addiu $v1, $zero, 0x40
    if (a1 == v1) goto label_0x660b14;                          // 0x00660ad0: beq $a1, $v1, 0x660b14
    a0 = a1 << 2;                                               // 0x00660ad4: sll $a0, $a1, 2
    v1 = v0 & 0x3f;                                             // 0x00660ad8: andi $v1, $v0, 0x3f
    a0 = a0 + a1;                                               // 0x00660adc: addu $a0, $a0, $a1
    a0 = t0 + a0;                                               // 0x00660ae0: addu $a0, $t0, $a0
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x00660ae4: sb $v1, 8($a0)
    v1 = *(uint8_t*)(t1);                                       // 0x00660ae8: lbu $v1, 0($t1)
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x00660aec: sb $v1, 9($a0)
    v1 = *(uint8_t*)((t1) + 1);                                 // 0x00660af0: lbu $v1, 1($t1)
    *(uint8_t*)((a0) + 0xa) = v1;                               // 0x00660af4: sb $v1, 0xa($a0)
    v1 = *(uint8_t*)((t1) + 2);                                 // 0x00660af8: lbu $v1, 2($t1)
    *(uint8_t*)((a0) + 0xb) = v1;                               // 0x00660afc: sb $v1, 0xb($a0)
    v1 = *(uint8_t*)((t1) + 3);                                 // 0x00660b00: lbu $v1, 3($t1)
    *(uint8_t*)((a0) + 0xc) = v1;                               // 0x00660b04: sb $v1, 0xc($a0)
    v1 = *(int32_t*)(t0);                                       // 0x00660b08: lw $v1, 0($t0)
    v1 = v1 + 1;                                                // 0x00660b0c: addiu $v1, $v1, 1
    *(uint32_t*)(t0) = v1;                                      // 0x00660b10: sw $v1, 0($t0)
label_0x660b14:
    ra = *(int64_t*)(sp);                                       // 0x00660b14: ld $ra, 0($sp)
    return;                                                     // 0x00660b18: jr $ra
    sp = sp + 0x10;                                             // 0x00660b1c: addiu $sp, $sp, 0x10
}