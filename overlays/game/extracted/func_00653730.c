void func_00653730() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00653730: addiu $sp, $sp, -0x20
    v1 = 0x17;                                                  // 0x00653734: addiu $v1, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00653738: sd $ra, 0x10($sp)
    v0 = 0xff;                                                  // 0x0065373c: addiu $v0, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00653740: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00653744: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x00653748: sb $v0, 0x32($a0)
    v1 = 1;                                                     // 0x0065374c: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 0xbbd) = v1;                             // 0x00653750: sb $v1, 0xbbd($a0)
    v0 = 0x72 << 16;                                            // 0x00653754: lui $v0, 0x72
    *(uint8_t*)((a0) + 0xc9e) = 0;                              // 0x00653758: sb $zero, 0xc9e($a0)
    v0 = 0x00720090;  // v0 + 0x90                              // 0x0065375c: addiu $v0, $v0, 0x90
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00653760: lbu $v1, 8($a0)
    v1 = v1 << 2;                                               // 0x00653764: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00653768: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0065376c: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x00653770: jalr $v0
    s0 = a0;                                                    // 0x00653774: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 0xc9e);                             // 0x00653778: lbu $v1, 0xc9e($s0)
    if (v1 != 0) goto label_0x65378c;                           // 0x0065377c: bnez $v1, 0x65378c
    a0 = s0;                                                    // 0x00653780: move $a0, $s0
    func_00653e70();  // 653e70                                 // 0x00653784: jal 0x653e70
    /* nop */                                                   // 0x00653788: nop 
label_0x65378c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0065378c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00653790: lq $s0, 0($sp)
    return;                                                     // 0x00653794: jr $ra
    sp = sp + 0x20;                                             // 0x00653798: addiu $sp, $sp, 0x20
}