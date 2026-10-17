void func_006b2140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b2140: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b2144: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b2148: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b214c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2150: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2154: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2158: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b215c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006b2160: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2164: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b2168: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b216c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006b2170: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b2174: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6b21d0;                           // 0x006b2178: beqz $v0, 0x6b21d0
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b217c: sd $ra, 0x38($sp)
    s2 = 0x9f8 << 16;                                           // 0x006b2180: lui $s2, 0x9f8
    s6 = -0x2000;                                               // 0x006b2184: addiu $s6, $zero, -0x2000
    s2 = 0x09f8ed17;  // s2 | 0xed17                            // 0x006b2188: ori $s2, $s2, 0xed17
    a0 = s0 - s5;                                               // 0x006b218c: subu $a0, $s0, $s5
label_0x6b2190:
    a1 = s4;                                                    // 0x006b2190: move $a1, $s4
    func_006b1c48();  // 6b1c48                                 // 0x006b2194: jal 0x6b1c48
    a2 = s3;                                                    // 0x006b2198: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b21c4; }          // 0x006b219c: blezl $v0, 0x6b21c4
    /* (delay slot executed only when the branch above is taken) */  // 0x006b21a0: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006b21a4: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006b21a8: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006b21ac: srl $v1, $v1, 0x13
    v0 = v0 & s6;                                               // 0x006b21b0: and $v0, $v0, $s6
    v0 = v0 | v1;                                               // 0x006b21b4: or $v0, $v0, $v1
    v0 = v0 ^ s2;                                               // 0x006b21b8: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006b21bc: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b21c0: addiu $s0, $s0, 4
label_0x6b21c4:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b21c4: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b2190;                           // 0x006b21c8: bnez $v0, 0x6b2190
    a0 = s0 - s5;                                               // 0x006b21cc: subu $a0, $s0, $s5
label_0x6b21d0:
    s0 = *(int64_t*)(sp);                                       // 0x006b21d0: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b21d4: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b21d8: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b21dc: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b21e0: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b21e4: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b21e8: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b21ec: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b21f0: ld $ra, 0x38($sp)
    return;                                                     // 0x006b21f4: jr $ra
    sp = sp + 0x40;                                             // 0x006b21f8: addiu $sp, $sp, 0x40
}