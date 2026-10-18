/** @category game/state @status complete @author caprado */
void func_00565e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00565e60: addiu $sp, $sp, -0x60
    at = 0x31 << 16;                                            // 0x00565e64: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00565e68: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00565e6c: sq $s0, 0($sp)
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x00565e70: lw $s0, 0x37fc($at)
    at = 0x31 << 16;                                            // 0x00565e74: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x00565e78: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x565ec4;                           // 0x00565e7c: bnez $v0, 0x565ec4
    a2 = a0 & 0xffff;                                           // 0x00565e80: andi $a2, $a0, 0xffff
    a3 = a0 & 0xffff;                                           // 0x00565e84: andi $a3, $a0, 0xffff
    a1 = 0x75 << 16;                                            // 0x00565e88: lui $a1, 0x75
    a2 = 0x75 << 16;                                            // 0x00565e8c: lui $a2, 0x75
    a1 = 0x00751510;  // a1 + 0x1510                            // 0x00565e90: addiu $a1, $a1, 0x1510
    a0 = sp + 0x20;                                             // 0x00565e94: addiu $a0, $sp, 0x20
    func_0010a4d8();  // 10a4d8                                 // 0x00565e98: jal 0x10a4d8
    a2 = 0x007514d0;  // a2 + 0x14d0                            // 0x00565e9c: addiu $a2, $a2, 0x14d0
    a1 = s0;                                                    // 0x00565ea0: move $a1, $s0
    a0 = sp + 0x20;                                             // 0x00565ea4: addiu $a0, $sp, 0x20
    a2 = 1;                                                     // 0x00565ea8: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x00565eac: jal 0x1d3390
    a3 = 0;                                                     // 0x00565eb0: move $a3, $zero
    if (v0 != 0) goto label_0x565ee8;                           // 0x00565eb4: bnez $v0, 0x565ee8
    /* nop */                                                   // 0x00565eb8: nop 
    goto label_0x565f5c;                                        // 0x00565ebc: b 0x565f5c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00565ec0: ld $ra, 0x10($sp)
label_0x565ec4:
    a1 = 0x75 << 16;                                            // 0x00565ec4: lui $a1, 0x75
    a1 = 0x00751520;  // a1 + 0x1520                            // 0x00565ec8: addiu $a1, $a1, 0x1520
    func_0010a4d8();  // 10a4d8                                 // 0x00565ecc: jal 0x10a4d8
    a0 = sp + 0x20;                                             // 0x00565ed0: addiu $a0, $sp, 0x20
    a1 = s0;                                                    // 0x00565ed4: move $a1, $s0
    func_001a9b30();  // 1a9b30                                 // 0x00565ed8: jal 0x1a9b30
    a0 = sp + 0x20;                                             // 0x00565edc: addiu $a0, $sp, 0x20
    if (v0 == 0) goto label_0x565f58;                           // 0x00565ee0: beqz $v0, 0x565f58
    /* nop */                                                   // 0x00565ee4: nop 
label_0x565ee8:
    at = 0x31 << 16;                                            // 0x00565ee8: lui $at, 0x31
    s0 = g_00313810;  // Global at 0x00313810                   // 0x00565eec: lw $s0, 0x3810($at)
    a0 = *(int32_t*)(s0);                                       // 0x00565ef0: lw $a0, 0($s0)
    if (a0 == 0) goto label_0x565f10;                           // 0x00565ef4: beqz $a0, 0x565f10
    /* nop */                                                   // 0x00565ef8: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00565efc: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x565f10;                           // 0x00565f00: beqz $v1, 0x565f10
    /* nop */                                                   // 0x00565f04: nop 
    func_00565f70();  // 565f70                                 // 0x00565f08: jal 0x565f70
    a0 = s0 + a0;                                               // 0x00565f0c: addu $a0, $s0, $a0
label_0x565f10:
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00565f10: lw $a0, 8($s0)
    if (a0 == 0) goto label_0x565f34;                           // 0x00565f14: beqz $a0, 0x565f34
    /* nop */                                                   // 0x00565f18: nop 
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00565f1c: lw $v1, 0xc($s0)
    if (v1 == 0) goto label_0x565f34;                           // 0x00565f20: beqz $v1, 0x565f34
    at = 0x31 << 16;                                            // 0x00565f24: lui $at, 0x31
    v0 = g_00313810;  // Global at 0x00313810                   // 0x00565f28: lw $v0, 0x3810($at)
    func_00566110();  // 566110                                 // 0x00565f2c: jal 0x566110
    a0 = v0 + a0;                                               // 0x00565f30: addu $a0, $v0, $a0
label_0x565f34:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x00565f34: lw $a0, 0x10($s0)
    if (a0 == 0) goto label_0x565f58;                           // 0x00565f38: beqz $a0, 0x565f58
    /* nop */                                                   // 0x00565f3c: nop 
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x00565f40: lw $v1, 0x14($s0)
    if (v1 == 0) goto label_0x565f58;                           // 0x00565f44: beqz $v1, 0x565f58
    at = 0x31 << 16;                                            // 0x00565f48: lui $at, 0x31
    v0 = g_00313810;  // Global at 0x00313810                   // 0x00565f4c: lw $v0, 0x3810($at)
    func_00566240();  // 566240                                 // 0x00565f50: jal 0x566240
    a0 = v0 + a0;                                               // 0x00565f54: addu $a0, $v0, $a0
label_0x565f58:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00565f58: ld $ra, 0x10($sp)
label_0x565f5c:
    s0 = *(vec128_t*)(sp);                                      // 0x00565f5c: lq $s0, 0($sp)
    return;                                                     // 0x00565f60: jr $ra
    sp = sp + 0x60;                                             // 0x00565f64: addiu $sp, $sp, 0x60
}