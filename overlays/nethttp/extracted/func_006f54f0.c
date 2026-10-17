void func_006f54f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x006f54f0: addiu $sp, $sp, -0xb0
    *(uint64_t*)((sp) + 0x70) = s6;                             // 0x006f54f4: sd $s6, 0x70($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f54f8: sd $s1, 0x20($sp)
    s6 = a0;                                                    // 0x006f54fc: move $s6, $a0
    *(uint64_t*)((sp) + 0x90) = fp;                             // 0x006f5500: sd $fp, 0x90($sp)
    s1 = t1;                                                    // 0x006f5504: move $s1, $t1
    *(uint64_t*)((sp) + 0x80) = s7;                             // 0x006f5508: sd $s7, 0x80($sp)
    fp = 0;                                                     // 0x006f550c: move $fp, $zero
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006f5510: sd $s5, 0x60($sp)
    s7 = a1;                                                    // 0x006f5514: move $s7, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006f5518: sd $s4, 0x50($sp)
    s5 = a2;                                                    // 0x006f551c: move $s5, $a2
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006f5520: sd $s3, 0x40($sp)
    s4 = 0;                                                     // 0x006f5524: move $s4, $zero
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006f5528: sd $s2, 0x30($sp)
    s3 = t0;                                                    // 0x006f552c: move $s3, $t0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f5530: sd $ra, 0xa0($sp)
    s2 = a3;                                                    // 0x006f5534: move $s2, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f5538: sd $s0, 0x10($sp)
    func_006e4df0();  // 6e4df0                                 // 0x006f553c: jal 0x6e4df0
    a0 = s1;                                                    // 0x006f5540: move $a0, $s1
    if (s3 == v0) goto label_0x6f5568;                          // 0x006f5544: beq $s3, $v0, 0x6f5568
    a0 = 4;                                                     // 0x006f5548: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f554c: addiu $a1, $zero, 0x7f
    a2 = 0x75;                                                  // 0x006f5550: addiu $a2, $zero, 0x75
    a3 = 0;                                                     // 0x006f5554: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f5558: jal 0x6d3230
    t0 = 0;                                                     // 0x006f555c: move $t0, $zero
    goto label_0x6f5658;                                        // 0x006f5560: b 0x6f5658
    v0 = 0;                                                     // 0x006f5564: move $v0, $zero
label_0x6f5568:
    func_006def58();  // 6def58                                 // 0x006f5568: jal 0x6def58
    a0 = s3;                                                    // 0x006f556c: move $a0, $s3
    s0 = v0;                                                    // 0x006f5570: move $s0, $v0
    if (s0 != 0) goto label_0x6f558c;                           // 0x006f5574: bnez $s0, 0x6f558c
    a1 = s2;                                                    // 0x006f5578: move $a1, $s2
    a0 = 4;                                                     // 0x006f557c: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f5580: addiu $a1, $zero, 0x7f
    goto label_0x6f5614;                                        // 0x006f5584: b 0x6f5614
    a2 = 0x21;                                                  // 0x006f5588: addiu $a2, $zero, 0x21
label_0x6f558c:
    a3 = s1;                                                    // 0x006f558c: move $a3, $s1
    a0 = s3;                                                    // 0x006f5590: move $a0, $s3
    a2 = s0;                                                    // 0x006f5594: move $a2, $s0
    func_006e5218();  // 6e5218                                 // 0x006f5598: jal 0x6e5218
    t0 = 1;                                                     // 0x006f559c: addiu $t0, $zero, 1
    if (v0 <= 0) goto label_0x6f562c;                           // 0x006f55a0: blez $v0, 0x6f562c
    a2 = v0;                                                    // 0x006f55a4: move $a2, $v0
    *(uint32_t*)(sp) = s0;                                      // 0x006f55a8: sw $s0, 0($sp)
    a0 = 0;                                                     // 0x006f55ac: move $a0, $zero
    func_00700e10();  // 700e10                                 // 0x006f55b0: jal 0x700e10
    a1 = sp;                                                    // 0x006f55b4: move $a1, $sp
    s4 = v0;                                                    // 0x006f55b8: move $s4, $v0
    if (s4 == 0) goto label_0x6f5640;                           // 0x006f55bc: beqz $s4, 0x6f5640
    a2 = s3;                                                    // 0x006f55c0: move $a2, $s3
    v0 = *(int32_t*)(s4);                                       // 0x006f55c4: lw $v0, 0($s4)
    func_006d8248();  // 6d8248                                 // 0x006f55c8: jal 0x6d8248
    a0 = *(int32_t*)(v0);                                       // 0x006f55cc: lw $a0, 0($v0)
    if (v0 == s6) goto label_0x6f55e4;                          // 0x006f55d0: beq $v0, $s6, 0x6f55e4
    a0 = 4;                                                     // 0x006f55d4: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f55d8: addiu $a1, $zero, 0x7f
    goto label_0x6f5614;                                        // 0x006f55dc: b 0x6f5614
    a2 = 0x76;                                                  // 0x006f55e0: addiu $a2, $zero, 0x76
label_0x6f55e4:
    v1 = *(int32_t*)((s4) + 4);                                 // 0x006f55e4: lw $v1, 4($s4)
    v0 = *(int32_t*)(v1);                                       // 0x006f55e8: lw $v0, 0($v1)
    if (v0 != s5) goto label_0x6f5610;                          // 0x006f55ec: bne $v0, $s5, 0x6f5610
    a1 = 0x7f;                                                  // 0x006f55f0: addiu $a1, $zero, 0x7f
    a1 = *(int32_t*)((v1) + 8);                                 // 0x006f55f4: lw $a1, 8($v1)
    a0 = s7;                                                    // 0x006f55f8: move $a0, $s7
    func_00107a20();  // 107a20                                 // 0x006f55fc: jal 0x107a20
    a2 = s5;                                                    // 0x006f5600: move $a2, $s5
    if (v0 == 0) goto label_0x6f5628;                           // 0x006f5604: beqz $v0, 0x6f5628
    a0 = 4;                                                     // 0x006f5608: addiu $a0, $zero, 4
    a1 = 0x7f;                                                  // 0x006f560c: addiu $a1, $zero, 0x7f
label_0x6f5610:
    a2 = 0x67;                                                  // 0x006f5610: addiu $a2, $zero, 0x67
label_0x6f5614:
    a3 = 0;                                                     // 0x006f5614: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006f5618: jal 0x6d3230
    t0 = 0;                                                     // 0x006f561c: move $t0, $zero
    goto label_0x6f562c;                                        // 0x006f5620: b 0x6f562c
    /* nop */                                                   // 0x006f5624: nop 
label_0x6f5628:
    fp = 1;                                                     // 0x006f5628: addiu $fp, $zero, 1
label_0x6f562c:
    if (s4 == 0) goto label_0x6f5640;                           // 0x006f562c: beqz $s4, 0x6f5640
    a2 = s3;                                                    // 0x006f5630: move $a2, $s3
    func_00701048();  // 701048                                 // 0x006f5634: jal 0x701048
    a0 = s4;                                                    // 0x006f5638: move $a0, $s4
    a2 = s3;                                                    // 0x006f563c: move $a2, $s3
label_0x6f5640:
    a0 = s0;                                                    // 0x006f5640: move $a0, $s0
    func_00107c70();  // 107c70                                 // 0x006f5644: jal 0x107c70
    a1 = 0;                                                     // 0x006f5648: move $a1, $zero
    func_006defa8();  // 6defa8                                 // 0x006f564c: jal 0x6defa8
    a0 = s0;                                                    // 0x006f5650: move $a0, $s0
    v0 = fp;                                                    // 0x006f5654: move $v0, $fp
label_0x6f5658:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f5658: ld $ra, 0xa0($sp)
    fp = *(int64_t*)((sp) + 0x90);                              // 0x006f565c: ld $fp, 0x90($sp)
    s7 = *(int64_t*)((sp) + 0x80);                              // 0x006f5660: ld $s7, 0x80($sp)
    s6 = *(int64_t*)((sp) + 0x70);                              // 0x006f5664: ld $s6, 0x70($sp)
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006f5668: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006f566c: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006f5670: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006f5674: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f5678: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f567c: ld $s0, 0x10($sp)
    return;                                                     // 0x006f5680: jr $ra
    sp = sp + 0xb0;                                             // 0x006f5684: addiu $sp, $sp, 0xb0
}