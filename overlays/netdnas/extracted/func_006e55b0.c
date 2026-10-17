void func_006e55b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0 + 8;                                                // 0x006e55b0: addiu $t3, $a0, 8
    *(uint32_t*)(a0) = 0;                                       // 0x006e55b4: sw $zero, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006e55b8: sw $zero, 4($a0)
    t0 = 0xff;                                                  // 0x006e55bc: addiu $t0, $zero, 0xff
    a0 = a0 + 0x404;                                            // 0x006e55c0: addiu $a0, $a0, 0x404
    /* nop */                                                   // 0x006e55c4: nop 
label_0x6e55c8:
    *(uint32_t*)(a0) = t0;                                      // 0x006e55c8: sw $t0, 0($a0)
    a0 = a0 + -4;                                               // 0x006e55cc: addiu $a0, $a0, -4
    t0 = t0 + -1;                                               // 0x006e55d0: addiu $t0, $t0, -1
    /* nop */                                                   // 0x006e55d4: nop 
    /* nop */                                                   // 0x006e55d8: nop 
    if (t0 >= 0) goto label_0x6e55c8;                           // 0x006e55dc: bgez $t0, 0x6e55c8
    /* nop */                                                   // 0x006e55e0: nop 
    t2 = 0;                                                     // 0x006e55e4: move $t2, $zero
    t1 = 0;                                                     // 0x006e55e8: move $t1, $zero
    a3 = t3;                                                    // 0x006e55ec: move $a3, $t3
    t0 = 0xff;                                                  // 0x006e55f0: addiu $t0, $zero, 0xff
    /* nop */                                                   // 0x006e55f4: nop 
label_0x6e55f8:
    v1 = a2 + t1;                                               // 0x006e55f8: addu $v1, $a2, $t1
    a0 = *(int32_t*)(a3);                                       // 0x006e55fc: lw $a0, 0($a3)
    v0 = *(uint8_t*)(v1);                                       // 0x006e5600: lbu $v0, 0($v1)
    t1 = t1 + 1;                                                // 0x006e5604: addiu $t1, $t1, 1
    v1 = t1 ^ a1;                                               // 0x006e5608: xor $v1, $t1, $a1
    t0 = t0 + -1;                                               // 0x006e560c: addiu $t0, $t0, -1
    v0 = v0 + a0;                                               // 0x006e5610: addu $v0, $v0, $a0
    if (v1 == 0) t1 = 0;                                        // 0x006e5614: movz $t1, $zero, $v1
    v0 = v0 + t2;                                               // 0x006e5618: addu $v0, $v0, $t2
    t2 = v0 & 0xff;                                             // 0x006e561c: andi $t2, $v0, 0xff
    v1 = t2 << 2;                                               // 0x006e5620: sll $v1, $t2, 2
    v1 = v1 + t3;                                               // 0x006e5624: addu $v1, $v1, $t3
    v0 = *(int32_t*)(v1);                                       // 0x006e5628: lw $v0, 0($v1)
    *(uint32_t*)(a3) = v0;                                      // 0x006e562c: sw $v0, 0($a3)
    *(uint32_t*)(v1) = a0;                                      // 0x006e5630: sw $a0, 0($v1)
    if (t0 >= 0) goto label_0x6e55f8;                           // 0x006e5634: bgez $t0, 0x6e55f8
    a3 = a3 + 4;                                                // 0x006e5638: addiu $a3, $a3, 4
    return;                                                     // 0x006e563c: jr $ra
}