void func_006a54c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a54c0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a54c4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a54c8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0xfeb);                              // 0x006a54cc: lb $v0, 0xfeb($a0)
    at = ((unsigned)v0 < (unsigned)8) ? 1 : 0;                  // 0x006a54d0: sltiu $at, $v0, 8
    if (at == 0) goto label_0x6a5570;                           // 0x006a54d4: beqz $at, 0x6a5570
    s0 = a0;                                                    // 0x006a54d8: move $s0, $a0
    v1 = 0x75 << 16;                                            // 0x006a54dc: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x006a54e0: sll $v0, $v0, 2
    v1 = 0x00753d40;  // v1 + 0x3d40                            // 0x006a54e4: addiu $v1, $v1, 0x3d40
    v0 = v0 + v1;                                               // 0x006a54e8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006a54ec: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x006a54f0: jr $v0
    /* nop */                                                   // 0x006a54f4: nop 
    func_006a55b0();  // 6a55b0                                 // 0x006a54f8: jal 0x6a55b0
    /* nop */                                                   // 0x006a54fc: nop 
    goto label_0x6a5574;                                        // 0x006a5500: b 0x6a5574
    a0 = s0;                                                    // 0x006a5504: move $a0, $s0
    func_006a55f0();  // 6a55f0                                 // 0x006a5508: jal 0x6a55f0
    /* nop */                                                   // 0x006a550c: nop 
    goto label_0x6a5570;                                        // 0x006a5510: b 0x6a5570
    /* nop */                                                   // 0x006a5514: nop 
    func_006a5660();  // 6a5660                                 // 0x006a5518: jal 0x6a5660
    /* nop */                                                   // 0x006a551c: nop 
    goto label_0x6a5570;                                        // 0x006a5520: b 0x6a5570
    /* nop */                                                   // 0x006a5524: nop 
    func_006a5630();  // 6a5630                                 // 0x006a5528: jal 0x6a5630
    /* nop */                                                   // 0x006a552c: nop 
    goto label_0x6a5570;                                        // 0x006a5530: b 0x6a5570
    /* nop */                                                   // 0x006a5534: nop 
    func_006a5610();  // 6a5610                                 // 0x006a5538: jal 0x6a5610
    /* nop */                                                   // 0x006a553c: nop 
    goto label_0x6a5570;                                        // 0x006a5540: b 0x6a5570
    /* nop */                                                   // 0x006a5544: nop 
    func_006a5620();  // 6a5620                                 // 0x006a5548: jal 0x6a5620
    /* nop */                                                   // 0x006a554c: nop 
    goto label_0x6a5570;                                        // 0x006a5550: b 0x6a5570
    /* nop */                                                   // 0x006a5554: nop 
    func_006a5640();  // 6a5640                                 // 0x006a5558: jal 0x6a5640
    /* nop */                                                   // 0x006a555c: nop 
    goto label_0x6a5570;                                        // 0x006a5560: b 0x6a5570
    /* nop */                                                   // 0x006a5564: nop 
    func_006a5650();  // 6a5650                                 // 0x006a5568: jal 0x6a5650
    /* nop */                                                   // 0x006a556c: nop 
label_0x6a5570:
    a0 = s0;                                                    // 0x006a5570: move $a0, $s0
label_0x6a5574:
    func_00640760();  // 640760                                 // 0x006a5574: jal 0x640760
    /* nop */                                                   // 0x006a5578: nop 
    func_00601010();  // 601010                                 // 0x006a557c: jal 0x601010
    a0 = s0;                                                    // 0x006a5580: move $a0, $s0
    func_00594500();  // 594500                                 // 0x006a5584: jal 0x594500
    a0 = s0;                                                    // 0x006a5588: move $a0, $s0
    func_00601040();  // 601040                                 // 0x006a558c: jal 0x601040
    a0 = s0;                                                    // 0x006a5590: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a5594: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006a5598: lq $s0, 0($sp)
    return;                                                     // 0x006a559c: jr $ra
    sp = sp + 0x20;                                             // 0x006a55a0: addiu $sp, $sp, 0x20
}