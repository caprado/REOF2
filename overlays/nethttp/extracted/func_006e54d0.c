void func_006e54d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e54d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e54d4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e54d8: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006e54dc: move $s1, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e54e0: sd $ra, 0x20($sp)
    func_006e4b28();  // 6e4b28                                 // 0x006e54e4: jal 0x6e4b28
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006e54e8: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006e54ec: move $s0, $v0
    if (s0 == 0) goto label_0x6e5570;                           // 0x006e54f0: beqz $s0, 0x6e5570
    a2 = 0x12;                                                  // 0x006e54f4: addiu $a2, $zero, 0x12
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006e54f8: lw $a0, 4($s0)
    func_006de150();  // 6de150                                 // 0x006e54fc: jal 0x6de150
    a1 = *(int32_t*)((s1) + 4);                                 // 0x006e5500: lw $a1, 4($s1)
    if (v0 == 0) goto label_0x6e5560;                           // 0x006e5504: beqz $v0, 0x6e5560
    /* nop */                                                   // 0x006e5508: nop 
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006e550c: lw $v0, 0x18($s1)
    if (v0 == 0) goto label_0x6e5574;                           // 0x006e5510: beqz $v0, 0x6e5574
    v0 = s0;                                                    // 0x006e5514: move $v0, $s0
    func_006def58();  // 6def58                                 // 0x006e5518: jal 0x6def58
    a0 = 0xc;                                                   // 0x006e551c: addiu $a0, $zero, 0xc
    a0 = v0;                                                    // 0x006e5520: move $a0, $v0
    if (a0 == 0) goto label_0x6e5560;                           // 0x006e5524: beqz $a0, 0x6e5560
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x006e5528: sw $a0, 0x18($s0)
    v0 = *(int32_t*)((s1) + 0x18);                              // 0x006e552c: lw $v0, 0x18($s1)
    v1 = *(int32_t*)(v0);                                       // 0x006e5530: lw $v1, 0($v0)
    *(uint32_t*)(a0) = v1;                                      // 0x006e5534: sw $v1, 0($a0)
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006e5538: lw $a0, 0x18($s1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e553c: lw $v1, 0x18($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006e5540: lw $v0, 4($a0)
    *(uint32_t*)((v1) + 4) = v0;                                // 0x006e5544: sw $v0, 4($v1)
    a0 = *(int32_t*)((s1) + 0x18);                              // 0x006e5548: lw $a0, 0x18($s1)
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x006e554c: lw $v1, 0x18($s0)
    v0 = *(int32_t*)((a0) + 8);                                 // 0x006e5550: lw $v0, 8($a0)
    *(uint32_t*)((v1) + 8) = v0;                                // 0x006e5554: sw $v0, 8($v1)
    goto label_0x6e5574;                                        // 0x006e5558: b 0x6e5574
    v0 = s0;                                                    // 0x006e555c: move $v0, $s0
label_0x6e5560:
    if (s0 == 0) goto label_0x6e5574;                           // 0x006e5560: beqz $s0, 0x6e5574
    v0 = 0;                                                     // 0x006e5564: move $v0, $zero
    func_006e4c50();  // 6e4c50                                 // 0x006e5568: jal 0x6e4c50
    a0 = s0;                                                    // 0x006e556c: move $a0, $s0
label_0x6e5570:
    v0 = 0;                                                     // 0x006e5570: move $v0, $zero
label_0x6e5574:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e5574: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e5578: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e557c: ld $s0, 0($sp)
    return;                                                     // 0x006e5580: jr $ra
    sp = sp + 0x30;                                             // 0x006e5584: addiu $sp, $sp, 0x30
}