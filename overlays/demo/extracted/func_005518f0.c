/** @category game/ui @status complete @author caprado */
void func_005518f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)(a1);                                       // 0x005518f0: lbu $v1, 0($a1)
    *(uint32_t*)((a0) + 0x30) = v1;                             // 0x005518f4: sw $v1, 0x30($a0)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005518f8: lbu $v1, 1($a1)
    *(uint32_t*)((a0) + 0x34) = v1;                             // 0x005518fc: sw $v1, 0x34($a0)
    v1 = *(uint8_t*)((a1) + 2);                                 // 0x00551900: lbu $v1, 2($a1)
    *(uint16_t*)((a0) + 0x38) = v1;                             // 0x00551904: sh $v1, 0x38($a0)
    v1 = *(uint8_t*)((a1) + 3);                                 // 0x00551908: lbu $v1, 3($a1)
    *(uint16_t*)((a0) + 0x3a) = v1;                             // 0x0055190c: sh $v1, 0x3a($a0)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x00551910: lh $v1, 4($a1)
    *(uint16_t*)((a0) + 0x20) = v1;                             // 0x00551914: sh $v1, 0x20($a0)
    v1 = *(int16_t*)((a1) + 6);                                 // 0x00551918: lh $v1, 6($a1)
    *(uint16_t*)((a0) + 0x22) = v1;                             // 0x0055191c: sh $v1, 0x22($a0)
    v1 = *(int16_t*)((a1) + 8);                                 // 0x00551920: lh $v1, 8($a1)
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x00551924: sh $v1, 0x24($a0)
    v1 = *(int16_t*)((a1) + 0xa);                               // 0x00551928: lh $v1, 0xa($a1)
    *(uint16_t*)((a0) + 0x26) = v1;                             // 0x0055192c: sh $v1, 0x26($a0)
    v1 = *(int16_t*)((a1) + 0xc);                               // 0x00551930: lh $v1, 0xc($a1)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x00551934: sh $v1, 0x28($a0)
    v1 = *(int16_t*)((a1) + 0xe);                               // 0x00551938: lh $v1, 0xe($a1)
    *(uint16_t*)((a0) + 0x2a) = v1;                             // 0x0055193c: sh $v1, 0x2a($a0)
    v1 = *(int16_t*)((a1) + 0x10);                              // 0x00551940: lh $v1, 0x10($a1)
    *(uint16_t*)((a0) + 0x2c) = v1;                             // 0x00551944: sh $v1, 0x2c($a0)
    v1 = *(int16_t*)((a1) + 0x12);                              // 0x00551948: lh $v1, 0x12($a1)
    *(uint16_t*)((a0) + 0x2e) = v1;                             // 0x0055194c: sh $v1, 0x2e($a0)
    v1 = *(int16_t*)((a0) + 0x20);                              // 0x00551950: lh $v1, 0x20($a0)
    *(uint16_t*)((a0) + 0x3c) = v1;                             // 0x00551954: sh $v1, 0x3c($a0)
    v1 = *(int16_t*)((a0) + 0x22);                              // 0x00551958: lh $v1, 0x22($a0)
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x0055195c: sh $v1, 0x3e($a0)
    v1 = *(int16_t*)((a0) + 0x24);                              // 0x00551960: lh $v1, 0x24($a0)
    *(uint16_t*)((a0) + 0x40) = v1;                             // 0x00551964: sh $v1, 0x40($a0)
    v1 = *(int16_t*)((a0) + 0x26);                              // 0x00551968: lh $v1, 0x26($a0)
    *(uint16_t*)((a0) + 0x42) = v1;                             // 0x0055196c: sh $v1, 0x42($a0)
    return;                                                     // 0x00551970: jr $ra
    *(uint32_t*)((a0) + 0x44) = a2;                             // 0x00551974: sw $a2, 0x44($a0)
}