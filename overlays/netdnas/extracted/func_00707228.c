void func_00707228() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00707228: addiu $sp, $sp, -0x30
    t3 = a0;                                                    // 0x0070722c: move $t3, $a0
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00707230: sd $ra, 0x20($sp)
    if (a3 == 0) goto label_0x707284;                           // 0x00707234: beqz $a3, 0x707284
    v0 = 0;                                                     // 0x00707238: move $v0, $zero
    t4 = sp + 0x10;                                             // 0x0070723c: addiu $t4, $sp, 0x10
    a3 = *(int32_t*)(a3);                                       // 0x00707240: lw $a3, 0($a3)
    t0 = 0;                                                     // 0x00707244: move $t0, $zero
    t2 = t4;                                                    // 0x00707248: move $t2, $t4
    t1 = 0x18;                                                  // 0x0070724c: addiu $t1, $zero, 0x18
label_0x707250:
    a0 = t2 + t0;                                               // 0x00707250: addu $a0, $t2, $t0
    t0 = t0 + 1;                                                // 0x00707254: addiu $t0, $t0, 1
    v1 = (unsigned)a3 >> t1;                                    // 0x00707258: srlv $v1, $a3, $t1
    t1 = t1 + -8;                                               // 0x0070725c: addiu $t1, $t1, -8
    v0 = ((unsigned)t0 < (unsigned)4) ? 1 : 0;                  // 0x00707260: sltiu $v0, $t0, 4
    if (v0 != 0) goto label_0x707250;                           // 0x00707264: bnez $v0, 0x707250
    *(uint8_t*)(a0) = v1;                                       // 0x00707268: sb $v1, 0($a0)
    v0 = 4;                                                     // 0x0070726c: addiu $v0, $zero, 4
    a0 = t3;                                                    // 0x00707270: move $a0, $t3
    a3 = sp;                                                    // 0x00707274: move $a3, $sp
    *(uint32_t*)(sp) = t4;                                      // 0x00707278: sw $t4, 0($sp)
    func_00707478();  // 707478                                 // 0x0070727c: jal 0x707478
    *(uint32_t*)((sp) + 4) = v0;                                // 0x00707280: sw $v0, 4($sp)
label_0x707284:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00707284: ld $ra, 0x20($sp)
    return;                                                     // 0x00707288: jr $ra
    sp = sp + 0x30;                                             // 0x0070728c: addiu $sp, $sp, 0x30
}