void func_006e7130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e7130: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e7134: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e7138: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006e713c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006e7140: move $s1, $a0
    s0 = 1;                                                     // 0x006e7144: addiu $s0, $zero, 1
    v1 = s0 << 2;                                               // 0x006e7148: sll $v1, $s0, 2
label_0x6e714c:
    v0 = 0xff;                                                  // 0x006e714c: addiu $v0, $zero, 0xff
    v1 = s1 + v1;                                               // 0x006e7150: addu $v1, $s1, $v1
    v1 = *(int32_t*)((v1) + 0x60);                              // 0x006e7154: lw $v1, 0x60($v1)
    if (v1 == v0) goto label_0x6e7198;                          // 0x006e7158: beq $v1, $v0, 0x6e7198
    a2 = v1 << 1;                                               // 0x006e715c: sll $a2, $v1, 1
    a0 = 0x75 << 16;                                            // 0x006e7160: lui $a0, 0x75
    v0 = a2 + v1;                                               // 0x006e7164: addu $v0, $a2, $v1
    a0 = 0x0074e490;  // a0 + -0x1b70                           // 0x006e7168: addiu $a0, $a0, -0x1b70
    a1 = v0 << 2;                                               // 0x006e716c: sll $a1, $v0, 2
    v1 = v1 << 2;                                               // 0x006e7170: sll $v1, $v1, 2
    v0 = 0x0024a3d8;  // gp-0x6d18                              // 0x006e7174: addiu $v0, $gp, -0x6d18
    a0 = a0 + a1;                                               // 0x006e7178: addu $a0, $a0, $a1
    v0 = v0 + a2;                                               // 0x006e717c: addu $v0, $v0, $a2
    a1 = *(int16_t*)(v0);                                       // 0x006e7180: lh $a1, 0($v0)
    v0 = 0x75 << 16;                                            // 0x006e7184: lui $v0, 0x75
    v0 = 0x0074e4c0;  // v0 + -0x1b40                           // 0x006e7188: addiu $v0, $v0, -0x1b40
    v0 = v0 + v1;                                               // 0x006e718c: addu $v0, $v0, $v1
    func_005b14e0();  // 5b14e0                                 // 0x006e7190: jal 0x5b14e0
    a2 = *(int32_t*)(v0);                                       // 0x006e7194: lw $a2, 0($v0)
label_0x6e7198:
    s0 = s0 + 1;                                                // 0x006e7198: addiu $s0, $s0, 1
    v0 = (s0 < 5) ? 1 : 0;                                      // 0x006e719c: slti $v0, $s0, 5
    if (v0 != 0) goto label_0x6e714c;                           // 0x006e71a0: bnez $v0, 0x6e714c
    v1 = s0 << 2;                                               // 0x006e71a4: sll $v1, $s0, 2
    func_0058e1a0();  // 58e1a0                                 // 0x006e71a8: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e71ac: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e71b0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e71b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e71b8: lq $s0, 0($sp)
    return;                                                     // 0x006e71bc: jr $ra
    sp = sp + 0x30;                                             // 0x006e71c0: addiu $sp, $sp, 0x30
}