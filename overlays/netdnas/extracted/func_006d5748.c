void func_006d5748() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d5748: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d574c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d5750: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006d5754: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006d5758: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006d575c: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d5760: sd $ra, 0x30($sp)
    func_006e0128();  // 6e0128                                 // 0x006d5764: jal 0x6e0128
    a0 = 0xa8;                                                  // 0x006d5768: addiu $a0, $zero, 0xa8
    s0 = v0;                                                    // 0x006d576c: move $s0, $v0
    if (s0 == 0) goto label_0x6d5854;                           // 0x006d5770: beqz $s0, 0x6d5854
    v0 = 0;                                                     // 0x006d5774: move $v0, $zero
    func_006e0128();  // 6e0128                                 // 0x006d5778: jal 0x6e0128
    a0 = 0x40;                                                  // 0x006d577c: addiu $a0, $zero, 0x40
    if (v0 == 0) goto label_0x6d5848;                           // 0x006d5780: beqz $v0, 0x6d5848
    *(uint32_t*)(s0) = v0;                                      // 0x006d5784: sw $v0, 0($s0)
    a1 = 0;                                                     // 0x006d5788: move $a1, $zero
    /* nop */                                                   // 0x006d578c: nop 
label_0x6d5790:
    v0 = *(int32_t*)(s0);                                       // 0x006d5790: lw $v0, 0($s0)
    v1 = a1 << 2;                                               // 0x006d5794: sll $v1, $a1, 2
    a1 = a1 + 1;                                                // 0x006d5798: addiu $a1, $a1, 1
    v1 = v1 + v0;                                               // 0x006d579c: addu $v1, $v1, $v0
    a0 = (a1 < 0x10) ? 1 : 0;                                   // 0x006d57a0: slti $a0, $a1, 0x10
    *(uint32_t*)(v1) = 0;                                       // 0x006d57a4: sw $zero, 0($v1)
    if (a0 != 0) goto label_0x6d5790;                           // 0x006d57a8: bnez $a0, 0x6d5790
    /* nop */                                                   // 0x006d57ac: nop 
    a1 = s1;                                                    // 0x006d57b0: move $a1, $s1
    if (a1 != 0) goto label_0x6d57c8;                           // 0x006d57b4: bnez $a1, 0x6d57c8
    v0 = s2;                                                    // 0x006d57b8: move $v0, $s2
    v0 = 0x11 << 16;                                            // 0x006d57bc: lui $v0, 0x11
    a1 = 0x0010ab20;  // v0 + -0x54e0                           // 0x006d57c0: addiu $a1, $v0, -0x54e0
    v0 = s2;                                                    // 0x006d57c4: move $v0, $s2
label_0x6d57c8:
    if (v0 != 0) goto label_0x6d57d8;                           // 0x006d57c8: bnez $v0, 0x6d57d8
    *(uint32_t*)((s0) + 4) = a1;                                // 0x006d57cc: sw $a1, 4($s0)
    v0 = 0x6d << 16;                                            // 0x006d57d0: lui $v0, 0x6d
    v0 = 0x006d5f40;  // v0 + 0x5f40                            // 0x006d57d4: addiu $v0, $v0, 0x5f40
label_0x6d57d8:
    a2 = 8;                                                     // 0x006d57d8: addiu $a2, $zero, 8
    v1 = 0x10;                                                  // 0x006d57dc: addiu $v1, $zero, 0x10
    a0 = 0x200;                                                 // 0x006d57e0: addiu $a0, $zero, 0x200
    a1 = 0x100;                                                 // 0x006d57e4: addiu $a1, $zero, 0x100
    *(uint32_t*)((s0) + 8) = v0;                                // 0x006d57e8: sw $v0, 8($s0)
    v0 = s0;                                                    // 0x006d57ec: move $v0, $s0
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006d57f0: sw $v1, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = a2;                             // 0x006d57f4: sw $a2, 0x18($s0)
    *(uint64_t*)((s0) + 0x20) = a0;                             // 0x006d57f8: sd $a0, 0x20($s0)
    *(uint64_t*)((s0) + 0x28) = a1;                             // 0x006d57fc: sd $a1, 0x28($s0)
    *(uint32_t*)((s0) + 0xc) = a2;                              // 0x006d5800: sw $a2, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006d5804: sw $zero, 0x14($s0)
    *(uint64_t*)((s0) + 0x30) = 0;                              // 0x006d5808: sd $zero, 0x30($s0)
    *(uint64_t*)((s0) + 0x38) = 0;                              // 0x006d580c: sd $zero, 0x38($s0)
    *(uint64_t*)((s0) + 0x40) = 0;                              // 0x006d5810: sd $zero, 0x40($s0)
    *(uint64_t*)((s0) + 0x48) = 0;                              // 0x006d5814: sd $zero, 0x48($s0)
    *(uint64_t*)((s0) + 0x50) = 0;                              // 0x006d5818: sd $zero, 0x50($s0)
    *(uint64_t*)((s0) + 0x58) = 0;                              // 0x006d581c: sd $zero, 0x58($s0)
    *(uint64_t*)((s0) + 0x60) = 0;                              // 0x006d5820: sd $zero, 0x60($s0)
    *(uint64_t*)((s0) + 0x68) = 0;                              // 0x006d5824: sd $zero, 0x68($s0)
    *(uint64_t*)((s0) + 0x70) = 0;                              // 0x006d5828: sd $zero, 0x70($s0)
    *(uint64_t*)((s0) + 0x78) = 0;                              // 0x006d582c: sd $zero, 0x78($s0)
    *(uint64_t*)((s0) + 0x80) = 0;                              // 0x006d5830: sd $zero, 0x80($s0)
    *(uint64_t*)((s0) + 0x88) = 0;                              // 0x006d5834: sd $zero, 0x88($s0)
    *(uint64_t*)((s0) + 0x90) = 0;                              // 0x006d5838: sd $zero, 0x90($s0)
    *(uint64_t*)((s0) + 0x98) = 0;                              // 0x006d583c: sd $zero, 0x98($s0)
    goto label_0x6d5854;                                        // 0x006d5840: b 0x6d5854
    *(uint32_t*)((s0) + 0xa0) = 0;                              // 0x006d5844: sw $zero, 0xa0($s0)
label_0x6d5848:
    func_006e0178();  // 6e0178                                 // 0x006d5848: jal 0x6e0178
    a0 = s0;                                                    // 0x006d584c: move $a0, $s0
    v0 = 0;                                                     // 0x006d5850: move $v0, $zero
label_0x6d5854:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d5854: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d5858: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d585c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d5860: ld $s0, 0($sp)
    return;                                                     // 0x006d5864: jr $ra
    sp = sp + 0x40;                                             // 0x006d5868: addiu $sp, $sp, 0x40
}