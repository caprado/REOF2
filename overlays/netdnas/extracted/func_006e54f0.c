void func_006e54f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t8 = a0;                                                    // 0x006e54f0: move $t8, $a0
    t5 = a1;                                                    // 0x006e54f4: move $t5, $a1
    t7 = a2;                                                    // 0x006e54f8: move $t7, $a2
    if (t5 == 0) goto label_0x6e55a4;                           // 0x006e54fc: beqz $t5, 0x6e55a4
    t6 = a3;                                                    // 0x006e5500: move $t6, $a3
    v0 = *(int32_t*)(t8);                                       // 0x006e5504: lw $v0, 0($t8)
    t2 = t8 + 8;                                                // 0x006e5508: addiu $t2, $t8, 8
    t4 = *(int32_t*)((t8) + 4);                                 // 0x006e550c: lw $t4, 4($t8)
    v0 = v0 + 1;                                                // 0x006e5510: addiu $v0, $v0, 1
    t3 = v0 & 0xff;                                             // 0x006e5514: andi $t3, $v0, 0xff
    t0 = t3 << 2;                                               // 0x006e5518: sll $t0, $t3, 2
    v0 = t0 + t2;                                               // 0x006e551c: addu $v0, $t0, $t2
    t1 = *(int32_t*)(v0);                                       // 0x006e5520: lw $t1, 0($v0)
    /* nop */                                                   // 0x006e5524: nop 
label_0x6e5528:
    v0 = t4 + t1;                                               // 0x006e5528: addu $v0, $t4, $t1
    v1 = t3 + 1;                                                // 0x006e552c: addiu $v1, $t3, 1
    t4 = v0 & 0xff;                                             // 0x006e5530: andi $t4, $v0, 0xff
    t3 = v1 & 0xff;                                             // 0x006e5534: andi $t3, $v1, 0xff
    a0 = t4 << 2;                                               // 0x006e5538: sll $a0, $t4, 2
    a2 = t0 + t2;                                               // 0x006e553c: addu $a2, $t0, $t2
    a0 = a0 + t2;                                               // 0x006e5540: addu $a0, $a0, $t2
    v0 = t3 << 2;                                               // 0x006e5544: sll $v0, $t3, 2
    v1 = *(int32_t*)(a0);                                       // 0x006e5548: lw $v1, 0($a0)
    t0 = v0;                                                    // 0x006e554c: move $t0, $v0
    a1 = t0 + t2;                                               // 0x006e5550: addu $a1, $t0, $t2
    a3 = t6;                                                    // 0x006e5554: move $a3, $t6
    v0 = t1 + v1;                                               // 0x006e5558: addu $v0, $t1, $v1
    *(uint32_t*)(a2) = v1;                                      // 0x006e555c: sw $v1, 0($a2)
    v0 = v0 & 0xff;                                             // 0x006e5560: andi $v0, $v0, 0xff
    *(uint32_t*)(a0) = t1;                                      // 0x006e5564: sw $t1, 0($a0)
    v0 = v0 << 2;                                               // 0x006e5568: sll $v0, $v0, 2
    t1 = *(int32_t*)(a1);                                       // 0x006e556c: lw $t1, 0($a1)
    v0 = v0 + t2;                                               // 0x006e5570: addu $v0, $v0, $t2
    v1 = *(uint8_t*)(t7);                                       // 0x006e5574: lbu $v1, 0($t7)
    a0 = *(uint8_t*)(v0);                                       // 0x006e5578: lbu $a0, 0($v0)
    t6 = t6 + 1;                                                // 0x006e557c: addiu $t6, $t6, 1
    t7 = t7 + 1;                                                // 0x006e5580: addiu $t7, $t7, 1
    t5 = t5 + -1;                                               // 0x006e5584: daddiu $t5, $t5, -1
    v1 = v1 ^ a0;                                               // 0x006e5588: xor $v1, $v1, $a0
    if (t5 != 0) goto label_0x6e5528;                           // 0x006e558c: bnez $t5, 0x6e5528
    *(uint8_t*)(a3) = v1;                                       // 0x006e5590: sb $v1, 0($a3)
    v0 = t3 + -1;                                               // 0x006e5594: addiu $v0, $t3, -1
    *(uint32_t*)((t8) + 4) = t4;                                // 0x006e5598: sw $t4, 4($t8)
    v0 = v0 & 0xff;                                             // 0x006e559c: andi $v0, $v0, 0xff
    *(uint32_t*)(t8) = v0;                                      // 0x006e55a0: sw $v0, 0($t8)
label_0x6e55a4:
    return;                                                     // 0x006e55a4: jr $ra
}