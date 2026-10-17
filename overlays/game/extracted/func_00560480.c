void func_00560480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560480: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00560484: sd $ra, 0($sp)
    v0 = *(uint8_t*)((a0) + 4);                                 // 0x00560488: lbu $v0, 4($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x0056048c: sltiu $at, $v0, 8
    if (at == 0) goto label_0x560500;                           // 0x00560490: beqz $at, 0x560500
    v1 = 0x75 << 16;                                            // 0x00560494: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x00560498: sll $v0, $v0, 2
    v1 = 0x00751410;  // v1 + 0x1410                            // 0x0056049c: addiu $v1, $v1, 0x1410
    v0 = v0 + v1;                                               // 0x005604a0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005604a4: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x005604a8: jr $v0
    /* nop */                                                   // 0x005604ac: nop 
    func_00560520();  // 560520                                 // 0x005604b0: jal 0x560520
    /* nop */                                                   // 0x005604b4: nop 
    goto label_0x56050c;                                        // 0x005604b8: b 0x56050c
    ra = *(int64_t*)(sp);                                       // 0x005604bc: ld $ra, 0($sp)
    func_00560750();  // 560750                                 // 0x005604c0: jal 0x560750
    a1 = a0 + 0xf0;                                             // 0x005604c4: addiu $a1, $a0, 0xf0
    goto label_0x560508;                                        // 0x005604c8: b 0x560508
    /* nop */                                                   // 0x005604cc: nop 
    func_005608c0();  // 5608c0                                 // 0x005604d0: jal 0x5608c0
    a1 = a0 + 0xf0;                                             // 0x005604d4: addiu $a1, $a0, 0xf0
    goto label_0x560508;                                        // 0x005604d8: b 0x560508
    /* nop */                                                   // 0x005604dc: nop 
    func_00560ad0();  // 560ad0                                 // 0x005604e0: jal 0x560ad0
    a1 = a0 + 0xf0;                                             // 0x005604e4: addiu $a1, $a0, 0xf0
    goto label_0x560508;                                        // 0x005604e8: b 0x560508
    /* nop */                                                   // 0x005604ec: nop 
    func_00560d50();  // 560d50                                 // 0x005604f0: jal 0x560d50
    a1 = a0 + 0xf0;                                             // 0x005604f4: addiu $a1, $a0, 0xf0
    goto label_0x560508;                                        // 0x005604f8: b 0x560508
    /* nop */                                                   // 0x005604fc: nop 
label_0x560500:
    func_00626970();  // 626970                                 // 0x00560500: jal 0x626970
    /* nop */                                                   // 0x00560504: nop 
label_0x560508:
    ra = *(int64_t*)(sp);                                       // 0x00560508: ld $ra, 0($sp)
label_0x56050c:
    return;                                                     // 0x0056050c: jr $ra
    sp = sp + 0x10;                                             // 0x00560510: addiu $sp, $sp, 0x10
}