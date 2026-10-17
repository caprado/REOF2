void func_006594c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006594c0: addiu $sp, $sp, -0x40
    a1 = 0x72 << 16;                                            // 0x006594c4: lui $a1, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006594c8: sd $ra, 0x20($sp)
    a1 = 0x00720258;  // a1 + 0x258                             // 0x006594cc: addiu $a1, $a1, 0x258
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006594d0: sq $s1, 0x10($sp)
    v1 = sp + 0x30;                                             // 0x006594d4: addiu $v1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x006594d8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006594dc: move $s1, $a0
    v0 = g_00720258;  // Global at 0x00720258                   // 0x006594e0: ld $v0, 0($a1)
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006594e4: lwc1 $f0, 8($a1)
    *(uint64_t*)(v1) = v0;                                      // 0x006594e8: sd $v0, 0($v1)
    func_00614680();  // 614680                                 // 0x006594ec: jal 0x614680
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006594f0: swc1 $f0, 8($v1)
    s0 = v0;                                                    // 0x006594f4: move $s0, $v0
    *(uint32_t*)((s1) + 0x11c) = s0;                            // 0x006594f8: sw $s0, 0x11c($s1)
    v0 = 1;                                                     // 0x006594fc: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x00659500: lbu $v1, 0xb36($s1)
    if (v1 != v0) goto label_0x659518;                          // 0x00659504: bne $v1, $v0, 0x659518
    a0 = s1 + 0x38;                                             // 0x00659508: addiu $a0, $s1, 0x38
    *(uint8_t*)((s1) + 0xb36) = 0;                              // 0x0065950c: sb $zero, 0xb36($s1)
    v0 = 6;                                                     // 0x00659510: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x00659514: sb $v0, 0xb36($s0)
label_0x659518:
    func_00349ed0();  // 349ed0                                 // 0x00659518: jal 0x349ed0
    a1 = s0 + 0x38;                                             // 0x0065951c: addiu $a1, $s0, 0x38
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x00659520: lh $v1, 0x92($s1)
    a2 = (int64_t)v0 << 0x30;                                   // 0x00659524: dsll32 $a2, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00659528: dsra32 $a2, $a2, 0x10
    v0 = 0x73 << 16;                                            // 0x0065952c: lui $v0, 0x73
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x00659530: addiu $v0, $v0, 0x74f0
    a0 = s1;                                                    // 0x00659534: move $a0, $s1
    v1 = a2 - v1;                                               // 0x00659538: subu $v1, $a2, $v1
    v1 = v1 & 0xffff;                                           // 0x0065953c: andi $v1, $v1, 0xffff
    v1 = v1 + 0x4000;                                           // 0x00659540: addiu $v1, $v1, 0x4000
    v1 = v1 & 0xffff;                                           // 0x00659544: andi $v1, $v1, 0xffff
    v1 = (unsigned)v1 >> 0xf;                                   // 0x00659548: srl $v1, $v1, 0xf
    *(uint8_t*)((s1) + 0xb37) = v1;                             // 0x0065954c: sb $v1, 0xb37($s1)
    v1 = *(uint8_t*)((s1) + 0x141);                             // 0x00659550: lbu $v1, 0x141($s1)
    v1 = v1 << 2;                                               // 0x00659554: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00659558: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0065955c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00659560: jalr $v0
    a1 = 0x12;                                                  // 0x00659564: addiu $a1, $zero, 0x12
    v0 = *(int32_t*)((s1) + 0x138);                             // 0x00659568: lw $v0, 0x138($s1)
    if (v0 <= 0) goto label_0x65957c;                           // 0x0065956c: blez $v0, 0x65957c
    a0 = s0;                                                    // 0x00659570: move $a0, $s0
    func_0063aa90();  // 63aa90                                 // 0x00659574: jal 0x63aa90
    /* nop */                                                   // 0x00659578: nop 
label_0x65957c:
    v0 = *(uint8_t*)((s1) + 5);                                 // 0x0065957c: lbu $v0, 5($s1)
    a1 = s0;                                                    // 0x00659580: move $a1, $s0
    v0 = v0 << 2;                                               // 0x00659584: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x00659588: addu $v0, $v0, $sp
    v0 = *(int32_t*)((v0) + 0x30);                              // 0x0065958c: lw $v0, 0x30($v0)
    /* call function at address in v0 */                        // 0x00659590: jalr $v0
    a0 = s1;                                                    // 0x00659594: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00659598: ld $ra, 0x20($sp)
    v0 = v0 & 0xff;                                             // 0x0065959c: andi $v0, $v0, 0xff
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006595a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006595a4: lq $s0, 0($sp)
    return;                                                     // 0x006595a8: jr $ra
    sp = sp + 0x40;                                             // 0x006595ac: addiu $sp, $sp, 0x40
}