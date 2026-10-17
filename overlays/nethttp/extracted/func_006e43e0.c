void func_006e43e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t3 = a0 + 8;                                                // 0x006e43e0: addiu $t3, $a0, 8
    *(uint32_t*)(a0) = 0;                                       // 0x006e43e4: sw $zero, 0($a0)
    *(uint32_t*)((a0) + 4) = 0;                                 // 0x006e43e8: sw $zero, 4($a0)
    t0 = 0xff;                                                  // 0x006e43ec: addiu $t0, $zero, 0xff
    a0 = a0 + 0x404;                                            // 0x006e43f0: addiu $a0, $a0, 0x404
    /* nop */                                                   // 0x006e43f4: nop 
label_0x6e43f8:
    *(uint32_t*)(a0) = t0;                                      // 0x006e43f8: sw $t0, 0($a0)
    a0 = a0 + -4;                                               // 0x006e43fc: addiu $a0, $a0, -4
    t0 = t0 + -1;                                               // 0x006e4400: addiu $t0, $t0, -1
    /* nop */                                                   // 0x006e4404: nop 
    /* nop */                                                   // 0x006e4408: nop 
    if (t0 >= 0) goto label_0x6e43f8;                           // 0x006e440c: bgez $t0, 0x6e43f8
    /* nop */                                                   // 0x006e4410: nop 
    t2 = 0;                                                     // 0x006e4414: move $t2, $zero
    t1 = 0;                                                     // 0x006e4418: move $t1, $zero
    a3 = t3;                                                    // 0x006e441c: move $a3, $t3
    t0 = 0xff;                                                  // 0x006e4420: addiu $t0, $zero, 0xff
    /* nop */                                                   // 0x006e4424: nop 
label_0x6e4428:
    v1 = a2 + t1;                                               // 0x006e4428: addu $v1, $a2, $t1
    a0 = *(int32_t*)(a3);                                       // 0x006e442c: lw $a0, 0($a3)
    v0 = *(uint8_t*)(v1);                                       // 0x006e4430: lbu $v0, 0($v1)
    t1 = t1 + 1;                                                // 0x006e4434: addiu $t1, $t1, 1
    v1 = t1 ^ a1;                                               // 0x006e4438: xor $v1, $t1, $a1
    t0 = t0 + -1;                                               // 0x006e443c: addiu $t0, $t0, -1
    v0 = v0 + a0;                                               // 0x006e4440: addu $v0, $v0, $a0
    if (v1 == 0) t1 = 0;                                        // 0x006e4444: movz $t1, $zero, $v1
    v0 = v0 + t2;                                               // 0x006e4448: addu $v0, $v0, $t2
    t2 = v0 & 0xff;                                             // 0x006e444c: andi $t2, $v0, 0xff
    v1 = t2 << 2;                                               // 0x006e4450: sll $v1, $t2, 2
    v1 = v1 + t3;                                               // 0x006e4454: addu $v1, $v1, $t3
    v0 = *(int32_t*)(v1);                                       // 0x006e4458: lw $v0, 0($v1)
    *(uint32_t*)(a3) = v0;                                      // 0x006e445c: sw $v0, 0($a3)
    *(uint32_t*)(v1) = a0;                                      // 0x006e4460: sw $a0, 0($v1)
    if (t0 >= 0) goto label_0x6e4428;                           // 0x006e4464: bgez $t0, 0x6e4428
    a3 = a3 + 4;                                                // 0x006e4468: addiu $a3, $a3, 4
    return;                                                     // 0x006e446c: jr $ra
}