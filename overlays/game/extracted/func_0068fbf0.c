void func_0068fbf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0068fbf0: addiu $sp, $sp, -0x80
    at = 0x31 << 16;                                            // 0x0068fbf4: lui $at, 0x31
    *(uint64_t*)(sp) = ra;                                      // 0x0068fbf8: sd $ra, 0($sp)
    v1 = g_00313496;  // Global at 0x00313496                   // 0x0068fbfc: lhu $v1, 0x3496($at)
    if (v1 == 0) goto label_0x68fc50;                           // 0x0068fc00: beqz $v1, 0x68fc50
    /* nop */                                                   // 0x0068fc04: nop 
    a1 = 0x31 << 16;                                            // 0x0068fc08: lui $a1, 0x31
    a0 = sp + 0x10;                                             // 0x0068fc0c: addiu $a0, $sp, 0x10
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x0068fc10: addiu $a1, $a1, 0x32e8
    func_00107ab8();  // 107ab8                                 // 0x0068fc14: jal 0x107ab8
    a2 = 0x68;                                                  // 0x0068fc18: addiu $a2, $zero, 0x68
    a1 = 0x31 << 16;                                            // 0x0068fc1c: lui $a1, 0x31
    a2 = 0x31 << 16;                                            // 0x0068fc20: lui $a2, 0x31
    a0 = sp + 0x14;                                             // 0x0068fc24: addiu $a0, $sp, 0x14
    a1 = 0x003132ec;  // a1 + 0x32ec                            // 0x0068fc28: addiu $a1, $a1, 0x32ec
    func_0068efa0();  // 68efa0                                 // 0x0068fc2c: jal 0x68efa0
    a2 = 0x003134b4;  // a2 + 0x34b4                            // 0x0068fc30: addiu $a2, $a2, 0x34b4
    a1 = 0x31 << 16;                                            // 0x0068fc34: lui $a1, 0x31
    a0 = sp + 0x34;                                             // 0x0068fc38: addiu $a0, $sp, 0x34
    func_0068efa0();  // 68efa0                                 // 0x0068fc3c: jal 0x68efa0
    a1 = 0x0031330c;  // a1 + 0x330c                            // 0x0068fc40: addiu $a1, $a1, 0x330c
    a1 = sp + 0x10;                                             // 0x0068fc44: addiu $a1, $sp, 0x10
    func_001aefd0();  // 1aefd0                                 // 0x0068fc48: jal 0x1aefd0
    a0 = 0x5a;                                                  // 0x0068fc4c: addiu $a0, $zero, 0x5a
label_0x68fc50:
    at = 0x31 << 16;                                            // 0x0068fc50: lui $at, 0x31
    v1 = g_00313492;  // Global at 0x00313492                   // 0x0068fc54: lhu $v1, 0x3492($at)
    if (v1 == 0) goto label_0x68fc70;                           // 0x0068fc58: beqz $v1, 0x68fc70
    /* nop */                                                   // 0x0068fc5c: nop 
    a1 = 0x31 << 16;                                            // 0x0068fc60: lui $a1, 0x31
    a0 = 0x5b;                                                  // 0x0068fc64: addiu $a0, $zero, 0x5b
    func_001aefd0();  // 1aefd0                                 // 0x0068fc68: jal 0x1aefd0
    a1 = 0x00313218;  // a1 + 0x3218                            // 0x0068fc6c: addiu $a1, $a1, 0x3218
label_0x68fc70:
    at = 0x31 << 16;                                            // 0x0068fc70: lui $at, 0x31
    v1 = g_00313494;  // Global at 0x00313494                   // 0x0068fc74: lhu $v1, 0x3494($at)
    if (v1 == 0) goto label_0x68fc94;                           // 0x0068fc78: beqz $v1, 0x68fc94
    v1 = -1;                                                    // 0x0068fc7c: addiu $v1, $zero, -1
    a1 = 0x31 << 16;                                            // 0x0068fc80: lui $a1, 0x31
    a0 = 0x5c;                                                  // 0x0068fc84: addiu $a0, $zero, 0x5c
    func_001aefd0();  // 1aefd0                                 // 0x0068fc88: jal 0x1aefd0
    a1 = 0x00313280;  // a1 + 0x3280                            // 0x0068fc8c: addiu $a1, $a1, 0x3280
    v1 = -1;                                                    // 0x0068fc90: addiu $v1, $zero, -1
label_0x68fc94:
    at = 0x31 << 16;                                            // 0x0068fc94: lui $at, 0x31
    g_003134cc = v1;  // Global at 0x003134cc                   // 0x0068fc98: sb $v1, 0x34cc($at)
    ra = *(int64_t*)(sp);                                       // 0x0068fc9c: ld $ra, 0($sp)
    return;                                                     // 0x0068fca0: jr $ra
    sp = sp + 0x80;                                             // 0x0068fca4: addiu $sp, $sp, 0x80
}