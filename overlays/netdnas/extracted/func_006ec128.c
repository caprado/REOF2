void func_006ec128() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006ec128: addiu $sp, $sp, -0x80
    v0 = a0;                                                    // 0x006ec12c: move $v0, $a0
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006ec130: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006ec134: sd $s3, 0x30($sp)
    s6 = 0;                                                     // 0x006ec138: move $s6, $zero
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006ec13c: sd $s2, 0x20($sp)
    s3 = a2;                                                    // 0x006ec140: move $s3, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006ec144: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006ec148: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006ec14c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ec150: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ec154: sd $s0, 0($sp)
    a0 = *(int32_t*)((v0) + 0x84);                              // 0x006ec158: lw $a0, 0x84($v0)
    if (a0 == 0) goto label_0x6ec180;                           // 0x006ec15c: beqz $a0, 0x6ec180
    s2 = a1;                                                    // 0x006ec160: move $s2, $a1
    goto label_0x6ec188;                                        // 0x006ec164: b 0x6ec188
    s0 = a0;                                                    // 0x006ec168: move $s0, $a0
label_0x6ec16c:
    v1 = *(int32_t*)((s3) + 4);                                 // 0x006ec16c: lw $v1, 4($s3)
    v0 = v0 << 2;                                               // 0x006ec170: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x006ec174: addu $v0, $v0, $v1
    goto label_0x6ec21c;                                        // 0x006ec178: b 0x6ec21c
    s6 = *(int32_t*)(v0);                                       // 0x006ec17c: lw $s6, 0($v0)
label_0x6ec180:
    v0 = *(int32_t*)((v0) + 0xdc);                              // 0x006ec180: lw $v0, 0xdc($v0)
    s0 = *(int32_t*)((v0) + 0xa0);                              // 0x006ec184: lw $s0, 0xa0($v0)
label_0x6ec188:
    a0 = s0;                                                    // 0x006ec188: move $a0, $s0
    func_006edf68();  // 6edf68                                 // 0x006ec18c: jal 0x6edf68
    s1 = 0;                                                     // 0x006ec190: move $s1, $zero
    s4 = *(int64_t*)((s0) + 0x18);                              // 0x006ec194: ld $s4, 0x18($s0)
    a1 = 0x6f << 16;                                            // 0x006ec198: lui $a1, 0x6f
    s0 = *(int64_t*)((s0) + 0x10);                              // 0x006ec19c: ld $s0, 0x10($s0)
    a1 = 0x006ed828;  // a1 + -0x27d8                           // 0x006ec1a0: addiu $a1, $a1, -0x27d8
    func_006f8d10();  // 6f8d10                                 // 0x006ec1a4: jal 0x6f8d10
    a0 = s3;                                                    // 0x006ec1a8: move $a0, $s3
    a2 = *(int32_t*)(s2);                                       // 0x006ec1ac: lw $a2, 0($s2)
    if (a2 <= 0) goto label_0x6ec21c;                           // 0x006ec1b0: blez $a2, 0x6ec21c
    s5 = 0x10 << 16;                                            // 0x006ec1b4: lui $s5, 0x10
    v0 = *(int32_t*)((s2) + 4);                                 // 0x006ec1b8: lw $v0, 4($s2)
    /* nop */                                                   // 0x006ec1bc: nop 
label_0x6ec1c0:
    v1 = s1 << 2;                                               // 0x006ec1c0: sll $v1, $s1, 2
    v1 = v1 + v0;                                               // 0x006ec1c4: addu $v1, $v1, $v0
    a1 = *(int32_t*)(v1);                                       // 0x006ec1c8: lw $a1, 0($v1)
    v0 = *(int64_t*)((a1) + 0x10);                              // 0x006ec1cc: ld $v0, 0x10($a1)
    a0 = v0 & 0x3ff;                                            // 0x006ec1d0: andi $a0, $v0, 0x3ff
    v0 = v0 & s5;                                               // 0x006ec1d4: and $v0, $v0, $s5
    if (v0 != 0) goto label_0x6ec1e4;                           // 0x006ec1d8: bnez $v0, 0x6ec1e4
    v0 = a0 & s4;                                               // 0x006ec1dc: and $v0, $a0, $s4
    v0 = a0 & s0;                                               // 0x006ec1e0: and $v0, $a0, $s0
label_0x6ec1e4:
    v0 = v0 ^ a0;                                               // 0x006ec1e4: xor $v0, $v0, $a0
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x006ec1e8: sltiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006ec1ec: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006ec1f0: dsra32 $v0, $v0, 0
    if (v0 == 0) { s1 = s1 + 1; goto label_0x6ec210; }          // 0x006ec1f4: beqzl $v0, 0x6ec210
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec1f8: addiu $s1, $s1, 1
    func_006f9048();  // 6f9048                                 // 0x006ec1fc: jal 0x6f9048
    a0 = s3;                                                    // 0x006ec200: move $a0, $s3
    if (v0 >= 0) goto label_0x6ec16c;                           // 0x006ec204: bgez $v0, 0x6ec16c
    s1 = s1 + 1;                                                // 0x006ec208: addiu $s1, $s1, 1
    a2 = *(int32_t*)(s2);                                       // 0x006ec20c: lw $a2, 0($s2)
label_0x6ec210:
    v0 = (s1 < a2) ? 1 : 0;                                     // 0x006ec210: slt $v0, $s1, $a2
    if (v0 != 0) { v0 = *(int32_t*)((s2) + 4); goto label_0x6ec1c0; }  // 0x006ec214: bnezl $v0, 0x6ec1c0
    /* (delay slot executed only when the branch above is taken) */  // 0x006ec218: lw $v0, 4($s2)
label_0x6ec21c:
    v0 = s6;                                                    // 0x006ec21c: move $v0, $s6
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006ec220: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006ec224: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006ec228: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006ec22c: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006ec230: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006ec234: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ec238: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ec23c: ld $s0, 0($sp)
    return;                                                     // 0x006ec240: jr $ra
    sp = sp + 0x80;                                             // 0x006ec244: addiu $sp, $sp, 0x80
}