void func_006f5500() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f5500: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f5504: sd $ra, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006f5508: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x006f550c: sltiu $at, $v1, 6
    if (at == 0) goto label_0x6f5588;                           // 0x006f5510: beqz $at, 0x6f5588
    a1 = 0x75 << 16;                                            // 0x006f5514: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006f5518: sll $v1, $v1, 2
    a1 = 0x00755610;  // a1 + 0x5610                            // 0x006f551c: addiu $a1, $a1, 0x5610
    v1 = v1 + a1;                                               // 0x006f5520: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006f5524: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006f5528: jr $v1
    /* nop */                                                   // 0x006f552c: nop 
label_0x6f5530:
    func_006f4de0();  // 6f4de0                                 // 0x006f5530: jal 0x6f4de0
    /* nop */                                                   // 0x006f5534: nop 
    goto label_0x6f558c;                                        // 0x006f5538: b 0x6f558c
    ra = *(int64_t*)(sp);                                       // 0x006f553c: ld $ra, 0($sp)
label_0x6f5540:
    func_006f4e50();  // 6f4e50                                 // 0x006f5540: jal 0x6f4e50
    /* nop */                                                   // 0x006f5544: nop 
    goto label_0x6f5588;                                        // 0x006f5548: b 0x6f5588
    /* nop */                                                   // 0x006f554c: nop 
label_0x6f5550:
    func_006f4f30();  // 6f4f30                                 // 0x006f5550: jal 0x6f4f30
    /* nop */                                                   // 0x006f5554: nop 
    goto label_0x6f5588;                                        // 0x006f5558: b 0x6f5588
    /* nop */                                                   // 0x006f555c: nop 
label_0x6f5560:
    func_006f50a0();  // 6f50a0                                 // 0x006f5560: jal 0x6f50a0
    /* nop */                                                   // 0x006f5564: nop 
    goto label_0x6f5588;                                        // 0x006f5568: b 0x6f5588
    /* nop */                                                   // 0x006f556c: nop 
label_0x6f5570:
    func_006f52c0();  // 6f52c0                                 // 0x006f5570: jal 0x6f52c0
    /* nop */                                                   // 0x006f5574: nop 
    goto label_0x6f5588;                                        // 0x006f5578: b 0x6f5588
    /* nop */                                                   // 0x006f557c: nop 
label_0x6f5580:
    func_006f5390();  // 6f5390                                 // 0x006f5580: jal 0x6f5390
    /* nop */                                                   // 0x006f5584: nop 
label_0x6f5588:
    ra = *(int64_t*)(sp);                                       // 0x006f5588: ld $ra, 0($sp)
label_0x6f558c:
    return;                                                     // 0x006f558c: jr $ra
    sp = sp + 0x10;                                             // 0x006f5590: addiu $sp, $sp, 0x10
}