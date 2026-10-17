void func_005de5b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005de5b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005de5b4: sd $ra, 0($sp)
    v0 = *(int16_t*)((a0) + 0x540);                             // 0x005de5b8: lh $v0, 0x540($a0)
    if (v0 > 0) goto label_0x5de604;                            // 0x005de5bc: bgtz $v0, 0x5de604
    a1 = 4;                                                     // 0x005de5c0: addiu $a1, $zero, 4
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x005de5c4: lbu $a2, 0xbb0($a0)
    v1 = 0x76 << 16;                                            // 0x005de5c8: lui $v1, 0x76
    v1 = 0x00760674;  // v1 + 0x674                             // 0x005de5cc: addiu $v1, $v1, 0x674
    v0 = 1;                                                     // 0x005de5d0: addiu $v0, $zero, 1
    a1 = a2 << 1;                                               // 0x005de5d4: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x005de5d8: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x005de5dc: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x005de5e0: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x005de5e4: lbu $v1, 0($v1)
    if (v1 != v0) goto label_0x5de600;                          // 0x005de5e8: bne $v1, $v0, 0x5de600
    a1 = 4;                                                     // 0x005de5ec: addiu $a1, $zero, 4
    func_005de620();  // 5de620                                 // 0x005de5f0: jal 0x5de620
    a2 = 5;                                                     // 0x005de5f4: addiu $a2, $zero, 5
    goto label_0x5de610;                                        // 0x005de5f8: b 0x5de610
    ra = *(int64_t*)(sp);                                       // 0x005de5fc: ld $ra, 0($sp)
label_0x5de600:
    a1 = 4;                                                     // 0x005de600: addiu $a1, $zero, 4
label_0x5de604:
    func_005de620();  // 5de620                                 // 0x005de604: jal 0x5de620
    a2 = 1;                                                     // 0x005de608: addiu $a2, $zero, 1
    ra = *(int64_t*)(sp);                                       // 0x005de60c: ld $ra, 0($sp)
label_0x5de610:
    return;                                                     // 0x005de610: jr $ra
    sp = sp + 0x10;                                             // 0x005de614: addiu $sp, $sp, 0x10
}