void func_006d02a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d02a8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d02ac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d02b0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d02b4: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d02b8: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d02bc: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d02c0: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d02c4: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006d02c8: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d02cc: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d02d0: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d02d4: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006d02d8: move $s2, $t0
    if (v0 == 0) goto label_0x6d032c;                           // 0x006d02dc: beqz $v0, 0x6d032c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d02e0: sd $ra, 0x30($sp)
    s5 = -0x100;                                                // 0x006d02e4: addiu $s5, $zero, -0x100
    a0 = s0 - s4;                                               // 0x006d02e8: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006d02ec: nop 
label_0x6d02f0:
    a1 = s3;                                                    // 0x006d02f0: move $a1, $s3
    func_006cff38();  // 6cff38                                 // 0x006d02f4: jal 0x6cff38
    a2 = s2;                                                    // 0x006d02f8: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d0320; }          // 0x006d02fc: blezl $v0, 0x6d0320
    /* (delay slot executed only when the branch above is taken) */  // 0x006d0300: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d0304: lw $v1, 0($s0)
    v0 = v1 << 8;                                               // 0x006d0308: sll $v0, $v1, 8
    v1 = (unsigned)v1 >> 0x18;                                  // 0x006d030c: srl $v1, $v1, 0x18
    v0 = v0 & s5;                                               // 0x006d0310: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006d0314: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d0318: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d031c: addiu $s0, $s0, 4
label_0x6d0320:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0320: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d02f0;                           // 0x006d0324: bnez $v0, 0x6d02f0
    a0 = s0 - s4;                                               // 0x006d0328: subu $a0, $s0, $s4
label_0x6d032c:
    s0 = *(int64_t*)(sp);                                       // 0x006d032c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d0330: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0334: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0338: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d033c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d0340: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0344: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d0348: ld $ra, 0x30($sp)
    return;                                                     // 0x006d034c: jr $ra
    sp = sp + 0x40;                                             // 0x006d0350: addiu $sp, $sp, 0x40
}