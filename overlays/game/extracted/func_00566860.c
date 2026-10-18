/** @category game/state @status complete @author caprado */
void func_00566860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00566860: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00566864: sd $ra, 0($sp)
    func_00566750();  // 566750                                 // 0x00566868: jal 0x566750
    /* nop */                                                   // 0x0056686c: nop 
    if (v0 == 0) goto label_0x5668cc;                           // 0x00566870: beqz $v0, 0x5668cc
    /* nop */                                                   // 0x00566874: nop 
    v1 = *(int8_t*)(v0);                                        // 0x00566878: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x56688c;                           // 0x0056687c: bnez $v1, 0x56688c
    /* nop */                                                   // 0x00566880: nop 
    goto label_0x5668d0;                                        // 0x00566884: b 0x5668d0
    ra = *(int64_t*)(sp);                                       // 0x00566888: ld $ra, 0($sp)
label_0x56688c:
    v1 = *(int8_t*)((v0) + 3);                                  // 0x0056688c: lb $v1, 3($v0)
    if (v1 == 0) goto label_0x5668cc;                           // 0x00566890: beqz $v1, 0x5668cc
    /* nop */                                                   // 0x00566894: nop 
    a0 = *(int32_t*)((v0) + 0x18);                              // 0x00566898: lw $a0, 0x18($v0)
    v1 = 0xffdf << 16;                                          // 0x0056689c: lui $v1, 0xffdf
    v1 = 0xffdffffe;  // v1 | 0xfffe                            // 0x005668a0: ori $v1, $v1, 0xfffe
    v1 = a0 & v1;                                               // 0x005668a4: and $v1, $a0, $v1
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x005668a8: sw $v1, 0x18($v0)
    v1 = *(int32_t*)((v0) + 0x1c);                              // 0x005668ac: lw $v1, 0x1c($v0)
    if (v1 != 0) goto label_0x5668c4;                           // 0x005668b0: bnez $v1, 0x5668c4
    /* nop */                                                   // 0x005668b4: nop 
    v1 = *(int32_t*)((v0) + 0x20);                              // 0x005668b8: lw $v1, 0x20($v0)
    if (v1 == 0) goto label_0x5668cc;                           // 0x005668bc: beqz $v1, 0x5668cc
    /* nop */                                                   // 0x005668c0: nop 
label_0x5668c4:
    func_00585e20();  // 585e20                                 // 0x005668c4: jal 0x585e20
    a0 = *(uint8_t*)((v0) + 2);                                 // 0x005668c8: lbu $a0, 2($v0)
label_0x5668cc:
    ra = *(int64_t*)(sp);                                       // 0x005668cc: ld $ra, 0($sp)
label_0x5668d0:
    return;                                                     // 0x005668d0: jr $ra
    sp = sp + 0x10;                                             // 0x005668d4: addiu $sp, $sp, 0x10
}