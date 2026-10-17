void func_006d54e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d54e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d54ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d54f0: sd $ra, 0x10($sp)
    func_006def58();  // 6def58                                 // 0x006d54f4: jal 0x6def58
    a0 = 0x58;                                                  // 0x006d54f8: addiu $a0, $zero, 0x58
    s0 = v0;                                                    // 0x006d54fc: move $s0, $v0
    if (s0 == 0) goto label_0x6d55a0;                           // 0x006d5500: beqz $s0, 0x6d55a0
    a0 = s0;                                                    // 0x006d5504: move $a0, $s0
    a1 = 0;                                                     // 0x006d5508: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d550c: jal 0x107c70
    a2 = 0x58;                                                  // 0x006d5510: addiu $a2, $zero, 0x58
    func_006d4708();  // 6d4708                                 // 0x006d5514: jal 0x6d4708
    /* nop */                                                   // 0x006d5518: nop 
    if (v0 == 0) goto label_0x6d554c;                           // 0x006d551c: beqz $v0, 0x6d554c
    *(uint32_t*)((s0) + 4) = v0;                                // 0x006d5520: sw $v0, 4($s0)
    func_006d4708();  // 6d4708                                 // 0x006d5524: jal 0x6d4708
    /* nop */                                                   // 0x006d5528: nop 
    if (v0 == 0) goto label_0x6d554c;                           // 0x006d552c: beqz $v0, 0x6d554c
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d5530: sw $v0, 8($s0)
    func_006d4708();  // 6d4708                                 // 0x006d5534: jal 0x6d4708
    /* nop */                                                   // 0x006d5538: nop 
    if (v0 == 0) goto label_0x6d554c;                           // 0x006d553c: beqz $v0, 0x6d554c
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x006d5540: sw $v0, 0xc($s0)
    goto label_0x6d55a4;                                        // 0x006d5544: b 0x6d55a4
    v0 = s0;                                                    // 0x006d5548: move $v0, $s0
label_0x6d554c:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006d554c: lw $a0, 4($s0)
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 8); goto label_0x6d5564; }  // 0x006d5550: beqzl $a0, 0x6d5564
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5554: lw $a0, 8($s0)
    func_006d4780();  // 6d4780                                 // 0x006d5558: jal 0x6d4780
    /* nop */                                                   // 0x006d555c: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006d5560: lw $a0, 8($s0)
label_0x6d5564:
    if (a0 == 0) { a0 = *(int32_t*)((s0) + 0xc); goto label_0x6d5578; }  // 0x006d5564: beqzl $a0, 0x6d5578
    /* (delay slot executed only when the branch above is taken) */  // 0x006d5568: lw $a0, 0xc($s0)
    func_006d4780();  // 6d4780                                 // 0x006d556c: jal 0x6d4780
    /* nop */                                                   // 0x006d5570: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x006d5574: lw $a0, 0xc($s0)
label_0x6d5578:
    if (a0 == 0) { a0 = 0x18; goto label_0x6d558c; }            // 0x006d5578: beqzl $a0, 0x6d558c
    /* (delay slot executed only when the branch above is taken) */  // 0x006d557c: addiu $a0, $zero, 0x18
    func_006d4780();  // 6d4780                                 // 0x006d5580: jal 0x6d4780
    /* nop */                                                   // 0x006d5584: nop 
    a0 = 0x18;                                                  // 0x006d5588: addiu $a0, $zero, 0x18
label_0x6d558c:
    a1 = 0x64;                                                  // 0x006d558c: addiu $a1, $zero, 0x64
    a2 = 0x21;                                                  // 0x006d5590: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d5594: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006d5598: jal 0x6d3230
    t0 = 0;                                                     // 0x006d559c: move $t0, $zero
label_0x6d55a0:
    v0 = 0;                                                     // 0x006d55a0: move $v0, $zero
label_0x6d55a4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d55a4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d55a8: ld $s0, 0($sp)
    return;                                                     // 0x006d55ac: jr $ra
    sp = sp + 0x20;                                             // 0x006d55b0: addiu $sp, $sp, 0x20
}