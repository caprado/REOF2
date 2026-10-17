void func_006e7510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e7510: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e7514: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006e7518: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006e751c: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006e7520: sq $s0, 0($sp)
    func_0018fba0();  // 18fba0                                 // 0x006e7524: jal 0x18fba0
    a0 = sp + 0x30;                                             // 0x006e7528: addiu $a0, $sp, 0x30
    s0 = 0;                                                     // 0x006e752c: move $s0, $zero
    v1 = s0 << 1;                                               // 0x006e7530: sll $v1, $s0, 1
label_0x6e7534:
    v0 = 0x75 << 16;                                            // 0x006e7534: lui $v0, 0x75
    v1 = v1 + s0;                                               // 0x006e7538: addu $v1, $v1, $s0
    v0 = 0x0074e580;  // v0 + -0x1a80                           // 0x006e753c: addiu $v0, $v0, -0x1a80
    v1 = v1 << 2;                                               // 0x006e7540: sll $v1, $v1, 2
    a0 = 0;                                                     // 0x006e7544: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x006e7548: addiu $a1, $sp, 0x30
    a2 = v0 + v1;                                               // 0x006e754c: addu $a2, $v0, $v1
    func_005521c0();  // 5521c0                                 // 0x006e7550: jal 0x5521c0
    a3 = 7;                                                     // 0x006e7554: addiu $a3, $zero, 7
    if (v0 == 0) goto label_0x6e7568;                           // 0x006e7558: beqz $v0, 0x6e7568
    /* nop */                                                   // 0x006e755c: nop 
    v1 = *(int32_t*)((s1) + 0x64);                              // 0x006e7560: lw $v1, 0x64($s1)
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x006e7564: sh $v1, 0xc($v0)
label_0x6e7568:
    s0 = s0 + 1;                                                // 0x006e7568: addiu $s0, $s0, 1
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x006e756c: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x6e7534;                           // 0x006e7570: bnez $v0, 0x6e7534
    v1 = s0 << 1;                                               // 0x006e7574: sll $v1, $s0, 1
    func_0058e1a0();  // 58e1a0                                 // 0x006e7578: jal 0x58e1a0
    a0 = s1;                                                    // 0x006e757c: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e7580: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006e7584: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006e7588: lq $s0, 0($sp)
    return;                                                     // 0x006e758c: jr $ra
    sp = sp + 0x70;                                             // 0x006e7590: addiu $sp, $sp, 0x70
}