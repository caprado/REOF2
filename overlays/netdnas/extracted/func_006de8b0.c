void func_006de8b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006de8b0: addiu $sp, $sp, -0x30
    v0 = t0 + 0xb;                                              // 0x006de8b4: addiu $v0, $t0, 0xb
    *(uint64_t*)(sp) = s0;                                      // 0x006de8b8: sd $s0, 0($sp)
    s0 = a2;                                                    // 0x006de8bc: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006de8c0: sd $ra, 0x20($sp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006de8c4: slt $v0, $s0, $v0
    if (v0 == 0) goto label_0x6de8d8;                           // 0x006de8c8: beqz $v0, 0x6de8d8
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006de8cc: sd $s1, 0x10($sp)
    goto label_0x6de950;                                        // 0x006de8d0: b 0x6de950
    v0 = 1;                                                     // 0x006de8d4: addiu $v0, $zero, 1
label_0x6de8d8:
    v0 = a1 + s0;                                               // 0x006de8d8: addu $v0, $a1, $s0
    t1 = t0 + -1;                                               // 0x006de8dc: addiu $t1, $t0, -1
    if (t1 < 0) goto label_0x6de914;                            // 0x006de8e0: bltz $t1, 0x6de914
    s1 = v0 - t0;                                               // 0x006de8e4: subu $s1, $v0, $t0
    a2 = t0 + 3;                                                // 0x006de8e8: addiu $a2, $t0, 3
    /* nop */                                                   // 0x006de8ec: nop 
label_0x6de8f0:
    v0 = a3 + t1;                                               // 0x006de8f0: addu $v0, $a3, $t1
    a0 = s1 + t1;                                               // 0x006de8f4: addu $a0, $s1, $t1
    v1 = *(uint8_t*)(v0);                                       // 0x006de8f8: lbu $v1, 0($v0)
    t1 = t1 + -1;                                               // 0x006de8fc: addiu $t1, $t1, -1
    *(uint8_t*)(a0) = v1;                                       // 0x006de900: sb $v1, 0($a0)
    if (t1 >= 0) goto label_0x6de8f0;                           // 0x006de904: bgez $t1, 0x6de8f0
    /* nop */                                                   // 0x006de908: nop 
    goto label_0x6de91c;                                        // 0x006de90c: b 0x6de91c
    s1 = a1;                                                    // 0x006de910: move $s1, $a1
label_0x6de914:
    a2 = t0 + 3;                                                // 0x006de914: addiu $a2, $t0, 3
    s1 = a1;                                                    // 0x006de918: move $s1, $a1
label_0x6de91c:
    v0 = 1;                                                     // 0x006de91c: addiu $v0, $zero, 1
    *(uint8_t*)(s1) = 0;                                        // 0x006de920: sb $zero, 0($s1)
    s0 = s0 - a2;                                               // 0x006de924: subu $s0, $s0, $a2
    s1 = s1 + 1;                                                // 0x006de928: addiu $s1, $s1, 1
    a2 = s0;                                                    // 0x006de92c: move $a2, $s0
    *(uint8_t*)(s1) = v0;                                       // 0x006de930: sb $v0, 0($s1)
    a1 = 0xff;                                                  // 0x006de934: addiu $a1, $zero, 0xff
    s1 = s1 + 1;                                                // 0x006de938: addiu $s1, $s1, 1
    func_00107c70();  // 107c70                                 // 0x006de93c: jal 0x107c70
    a0 = s1;                                                    // 0x006de940: move $a0, $s1
    s0 = s1 + s0;                                               // 0x006de944: addu $s0, $s1, $s0
    v0 = 0;                                                     // 0x006de948: move $v0, $zero
    *(uint8_t*)(s0) = 0;                                        // 0x006de94c: sb $zero, 0($s0)
label_0x6de950:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006de950: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006de954: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006de958: ld $s0, 0($sp)
    return;                                                     // 0x006de95c: jr $ra
    sp = sp + 0x30;                                             // 0x006de960: addiu $sp, $sp, 0x30
}