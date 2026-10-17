void func_006d04f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d04f0: addiu $sp, $sp, -0x50
    *(uint64_t*)(sp) = s0;                                      // 0x006d04f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d04f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d04fc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0500: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0504: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0508: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d050c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d0510: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d0514: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d0518: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d051c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d0520: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006d0524: sd $s6, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = s7;                             // 0x006d0528: sd $s7, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = fp;                             // 0x006d052c: sd $fp, 0x40($sp)
    if (v0 == 0) goto label_0x6d05bc;                           // 0x006d0530: beqz $v0, 0x6d05bc
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x006d0534: sd $ra, 0x48($sp)
    s2 = 0xa951 << 16;                                          // 0x006d0538: lui $s2, 0xa951
    fp = -0x100;                                                // 0x006d053c: addiu $fp, $zero, -0x100
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006d0540: ori $s2, $s2, 0x28c3
    s7 = 0xff << 16;                                            // 0x006d0544: lui $s7, 0xff
    s6 = 0xff00 << 16;                                          // 0x006d0548: lui $s6, 0xff00
    a0 = s0 - s5;                                               // 0x006d054c: subu $a0, $s0, $s5
label_0x6d0550:
    a1 = s4;                                                    // 0x006d0550: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d0554: jal 0x6cff38
    a2 = s3;                                                    // 0x006d0558: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d05b0; }          // 0x006d055c: blezl $v0, 0x6d05b0
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0560: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d0564: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x006d0568: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006d056c: srl $v1, $v1, 0x18
    v0 = v0 & fp;                                               // 0x006d0570: and $v0, $v0, $fp
    v0 = v0 | v1;                                               // 0x006d0574: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006d0578: xor $v0, $v0, $s2
    v1 = v0 << 0x10;                                            // 0x006d057c: sll $v1, $v0, 0x10
    a0 = v0 >> 8;                                               // 0x006d0580: sra $a0, $v0, 8
    a1 = v0 << 8;                                               // 0x006d0584: sll $a1, $v0, 8
    v0 = v0 >> 0x10;                                            // 0x006d0588: sra $v0, $v0, 0x10
    v1 = v1 & s7;                                               // 0x006d058c: and $v1, $v1, $s7
    a0 = a0 & 0xff;                                             // 0x006d0590: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x006d0594: or $v1, $v1, $a0
    a1 = a1 & s6;                                               // 0x006d0598: and $a1, $a1, $s6
    v1 = v1 | a1;                                               // 0x006d059c: or $v1, $v1, $a1
    v0 = v0 & 0xff00;                                           // 0x006d05a0: andi $v0, $v0, 0xff00
    v1 = v1 | v0;                                               // 0x006d05a4: or $v1, $v1, $v0
    *(uint32_t*)(s0) = v1;                                      // 0x006d05a8: sw $v1, 0($s0)
    s0 = s0 + 4;                                                // 0x006d05ac: addiu $s0, $s0, 4
label_0x6d05b0:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d05b0: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d0550;                           // 0x006d05b4: bnez $v0, 0x6d0550
    a0 = s0 - s5;                                               // 0x006d05b8: subu $a0, $s0, $s5
label_0x6d05bc:
    s0 = *(int64_t*)(sp);                                       // 0x006d05bc: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d05c0: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d05c4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d05c8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d05cc: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d05d0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d05d4: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006d05d8: ld $s6, 0x30($sp)
    s7 = *(int64_t*)((sp) + 0x38);                              // 0x006d05dc: ld $s7, 0x38($sp)
    fp = *(int64_t*)((sp) + 0x40);                              // 0x006d05e0: ld $fp, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x006d05e4: ld $ra, 0x48($sp)
    return;                                                     // 0x006d05e8: jr $ra
    sp = sp + 0x50;                                             // 0x006d05ec: addiu $sp, $sp, 0x50
}