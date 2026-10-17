void func_006b9610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x6400 << 16;                                          // 0x006b9610: lui $v0, 0x6400
    v1 = (int64_t)v0 << 0x20;                                   // 0x006b9614: dsll32 $v1, $v0, 0
    v0 = 0 | 0x8001;                                            // 0x006b9618: ori $v0, $zero, 0x8001
    v1 = v0 | v1;                                               // 0x006b961c: or $v1, $v0, $v1
    v0 = 0x53 << 16;                                            // 0x006b9620: lui $v0, 0x53
    *(uint64_t*)(a0) = v1;                                      // 0x006b9624: sd $v1, 0($a0)
    v0 = 0x00535310;  // v0 | 0x5310                            // 0x006b9628: ori $v0, $v0, 0x5310
    *(uint64_t*)((a0) + 8) = v0;                                // 0x006b962c: sd $v0, 8($a0)
    v0 = 0x156;                                                 // 0x006b9630: addiu $v0, $zero, 0x156
    *(uint64_t*)((a0) + 0x10) = v0;                             // 0x006b9634: sd $v0, 0x10($a0)
    v0 = *(uint32_t*)((a1) + 0x24);                             // 0x006b9638: lwu $v0, 0x24($a1)
    if (a2 == 0) goto label_0x6b964c;                           // 0x006b963c: beqz $a2, 0x6b964c
    *(uint64_t*)((a0) + 0x18) = v0;                             // 0x006b9640: sd $v0, 0x18($a0)
    v0 = a0 + 0x20;                                             // 0x006b9644: addiu $v0, $a0, 0x20
    *(uint32_t*)(a2) = v0;                                      // 0x006b9648: sw $v0, 0($a2)
label_0x6b964c:
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x006b964c: lw $v1, 0x14($a1)
    v0 = a0 + 0x40;                                             // 0x006b9650: addiu $v0, $a0, 0x40
    a2 = *(int32_t*)((a1) + 0x10);                              // 0x006b9654: lw $a2, 0x10($a1)
    v1 = v1 + 8;                                                // 0x006b9658: addiu $v1, $v1, 8
    a2 = a2 + 8;                                                // 0x006b965c: addiu $a2, $a2, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b9660: dsll32 $v1, $v1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006b9664: dsll32 $a2, $a2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b9668: dsra32 $v1, $v1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006b966c: dsra32 $a2, $a2, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b9670: dsll $v1, $v1, 0x10
    v1 = a2 | v1;                                               // 0x006b9674: or $v1, $a2, $v1
    *(uint64_t*)((a0) + 0x20) = v1;                             // 0x006b9678: sd $v1, 0x20($a0)
    a3 = *(int32_t*)((a1) + 4);                                 // 0x006b967c: lw $a3, 4($a1)
    v1 = *(uint32_t*)((a1) + 0x20);                             // 0x006b9680: lwu $v1, 0x20($a1)
    a2 = *(int32_t*)(a1);                                       // 0x006b9684: lw $a2, 0($a1)
    a3 = a3 << 0x10;  // 64-bit                                 // 0x006b9688: dsll $a3, $a3, 0x10
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b968c: dsll32 $v1, $v1, 0
    a2 = a2 | a3;                                               // 0x006b9690: or $a2, $a2, $a3
    v1 = v1 | a2;                                               // 0x006b9694: or $v1, $v1, $a2
    *(uint64_t*)((a0) + 0x28) = v1;                             // 0x006b9698: sd $v1, 0x28($a0)
    v1 = *(int32_t*)((a1) + 0x1c);                              // 0x006b969c: lw $v1, 0x1c($a1)
    a2 = *(int32_t*)((a1) + 0x18);                              // 0x006b96a0: lw $a2, 0x18($a1)
    v1 = v1 + 8;                                                // 0x006b96a4: addiu $v1, $v1, 8
    a2 = a2 + 8;                                                // 0x006b96a8: addiu $a2, $a2, 8
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b96ac: dsll32 $v1, $v1, 0
    a2 = (int64_t)a2 << 0x20;                                   // 0x006b96b0: dsll32 $a2, $a2, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006b96b4: dsra32 $v1, $v1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006b96b8: dsra32 $a2, $a2, 0
    v1 = v1 << 0x10;  // 64-bit                                 // 0x006b96bc: dsll $v1, $v1, 0x10
    v1 = a2 | v1;                                               // 0x006b96c0: or $v1, $a2, $v1
    *(uint64_t*)((a0) + 0x30) = v1;                             // 0x006b96c4: sd $v1, 0x30($a0)
    v1 = *(uint32_t*)((a1) + 0x20);                             // 0x006b96c8: lwu $v1, 0x20($a1)
    a3 = *(int32_t*)((a1) + 8);                                 // 0x006b96cc: lw $a3, 8($a1)
    a2 = *(int32_t*)((a1) + 0xc);                               // 0x006b96d0: lw $a2, 0xc($a1)
    v1 = (int64_t)v1 << 0x20;                                   // 0x006b96d4: dsll32 $v1, $v1, 0
    a1 = a2 << 0x10;  // 64-bit                                 // 0x006b96d8: dsll $a1, $a2, 0x10
    a1 = a3 | a1;                                               // 0x006b96dc: or $a1, $a3, $a1
    v1 = v1 | a1;                                               // 0x006b96e0: or $v1, $v1, $a1
    return;                                                     // 0x006b96e4: jr $ra
    *(uint64_t*)((a0) + 0x38) = v1;                             // 0x006b96e8: sd $v1, 0x38($a0)
}